#pragma once
#include <QString>
#include <QMap>
#include <QByteArray>
class ZipArchive {
public:
  bool read(const QString &path, QMap<QString,QByteArray> *out, QString *error=nullptr);
  bool write(const QString &path, const QMap<QString,QByteArray> &files, QString *error=nullptr);
};
