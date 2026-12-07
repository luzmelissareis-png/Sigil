#include "core/ZipArchive.h"
// TODO(Fase 2): ligar minizip-ng / QuaZip (licenca compativel).
// Stub funcional para a Fase 0/1: falha explicita em vez de fingir sucesso.
bool ZipArchive::read(const QString &path, QMap<QString,QByteArray> *out, QString *error){
  Q_UNUSED(path); Q_UNUSED(out);
  if(error) *error="ZipArchive: implementar backend minizip-ng (Fase 2)";
  return false;
}
bool ZipArchive::write(const QString &path, const QMap<QString,QByteArray> &files, QString *error){
  Q_UNUSED(path); Q_UNUSED(files);
  if(error) *error="ZipArchive: write nao implementado (Fase 2)";
  return false;
}
