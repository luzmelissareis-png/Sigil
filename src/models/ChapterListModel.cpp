#include "models/ChapterListModel.h"
QVariant ChapterListModel::data(const QModelIndex &i, int role) const {
  if(!i.isValid()) return {}; const auto &c=m_chapters[i.row()];
  if(role==TitleRole) return c.title; if(role==HrefRole) return c.href; if(role==IdRole) return c.id; return {};
}
