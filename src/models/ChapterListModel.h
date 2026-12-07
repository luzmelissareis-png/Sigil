#pragma once
#include <QAbstractListModel>
#include "core/EpubDocument.h"
class ChapterListModel : public QAbstractListModel {
  Q_OBJECT
public:
  enum Roles { TitleRole=Qt::UserRole+1, HrefRole, IdRole };
  int rowCount(const QModelIndex &p={}) const override { return p.isValid()?0:int(m_chapters.size()); }
  QVariant data(const QModelIndex &i, int role) const override;
  QHash<int,QByteArray> roleNames() const override { return {{TitleRole,"title"},{HrefRole,"href"},{IdRole,"chapterId"}}; }
  void setChapters(QVector<Chapter> c){ beginResetModel(); m_chapters=c; endResetModel(); }
private: QVector<Chapter> m_chapters;
};
