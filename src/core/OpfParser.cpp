#include "core/OpfParser.h"
#include <QXmlStreamReader>
// Le metadata + manifest + spine na ordem da spine (EPUB 2 e 3)
bool OpfParser::parse(const QByteArray &xml, Metadata *meta, QVector<Chapter> *chapters,
                      const QMap<QString,QByteArray> &files, QString *error){
  Q_UNUSED(files); QXmlStreamReader r(xml);
  QMap<QString,QString> manifest; QStringList spine;
  while(!r.atEnd()){
    r.readNext();
    if(!r.isStartElement()) continue;
    if(r.name()==u"title") meta->title=r.readElementText();
    else if(r.name()==u"creator") meta->creator=r.readElementText();
    else if(r.name()==u"language") meta->language=r.readElementText();
    else if(r.name()==u"identifier") meta->identifier=r.readElementText();
    else if(r.name()==u"item") manifest[r.attributes().value("id").toString()]=r.attributes().value("href").toString();
    else if(r.name()==u"itemref") spine << r.attributes().value("idref").toString();
  }
  if(r.hasError()){ if(error) *error=r.errorString(); return false; }
  for(const auto &id: spine) if(manifest.contains(id))
    chapters->push_back({id, manifest[id], manifest[id], QString()});
  return true;
}
