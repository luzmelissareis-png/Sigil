#pragma once
#include <QString>
#include <QStringList>
#include <QVector>
struct Chapter { QString id; QString href; QString title; QString text; };
struct Metadata { QString title; QString creator; QString language="en"; QString identifier; };
class EpubDocument {
public:
  bool open(const QString &path, QString *error=nullptr);
  bool saveAs(const QString &path, QString *error=nullptr);
  bool isOpen() const { return m_open; }
  Metadata metadata() const { return m_metadata; }
  void setMetadata(const Metadata &m){ m_metadata=m; }
  QVector<Chapter> chapters() const { return m_chapters; }
  void setChapterText(int i, const QString &t){ if(i>=0 && i<m_chapters.size()) m_chapters[i].text=t; }
  QString rootFilePath() const { return m_rootFile; }
private:
  bool m_open=false; QString m_rootFile; QString m_containerXml;
  Metadata m_metadata; QVector<Chapter> m_chapters;
};
