#include "core/EpubDocument.h"
#include "core/ZipArchive.h"
#include "core/OpfParser.h"
// TODO(Fase 2): portar leitura completa do Sigil (Book.cpp / FolderKeeper)
bool EpubDocument::open(const QString &path, QString *error){
  ZipArchive zip; QMap<QString,QByteArray> files;
  if(!zip.read(path, &files, error)) return false;
  if(!files.contains("META-INF/container.xml")){
    if(error) *error="EPUB invalido: META-INF/container.xml ausente"; return false; }
  m_containerXml = QString::fromUtf8(files["META-INF/container.xml"]);
  // Simplificado: procura o OPF mais provavel
  for(auto it=files.keyBegin(); it!=files.keyEnd(); ++it)
    if(it->endsWith(".opf")){ m_rootFile=*it; break; }
  if(m_rootFile.isEmpty()){ if(error) *error="OPF nao encontrado"; return false; }
  OpfParser parser;
  if(!parser.parse(files[m_rootFile], &m_metadata, &m_chapters, files, error)) return false;
  m_open=true; return true;
}
bool EpubDocument::saveAs(const QString &path, QString *error){
  // TODO(Fase 2): reescrever OPF + XHTML alterados e rezapar
  // Regra EPUB: 'mimetype' deve ser o 1o arquivo, sem compressao.
  Q_UNUSED(path); Q_UNUSED(error); return m_open;
}
