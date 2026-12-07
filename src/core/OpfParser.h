#pragma once
#include "core/EpubDocument.h"
#include <QMap>
class OpfParser {
public:
  bool parse(const QByteArray &opfXml, Metadata *meta, QVector<Chapter> *chapters,
             const QMap<QString,QByteArray> &files, QString *error=nullptr);
};
