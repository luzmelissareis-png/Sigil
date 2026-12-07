#pragma once
#include <QObject>
#include "core/EpubDocument.h"
#include "models/ChapterListModel.h"
class DocumentController : public QObject {
  Q_OBJECT
  Q_PROPERTY(ChapterListModel* chapters READ chapters CONSTANT)
  Q_PROPERTY(QString title READ title NOTIFY documentChanged)
  Q_PROPERTY(QString status READ status NOTIFY documentChanged)
public:
  ChapterListModel* chapters(){ return &m_model; }
  QString title() const { return m_doc.metadata().title; }
  QString status() const { return m_status; }
  Q_INVOKABLE bool openFile(const QString &path);
  Q_INVOKABLE bool save();
  Q_INVOKABLE QString chapterText(int i) const;
  Q_INVOKABLE void setChapterText(int i, const QString &t);
signals: void documentChanged();
private: EpubDocument m_doc; ChapterListModel m_model; QString m_status="Nenhum arquivo aberto"; QString m_path;
};
