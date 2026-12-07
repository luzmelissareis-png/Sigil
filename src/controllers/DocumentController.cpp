#include "controllers/DocumentController.h"
bool DocumentController::openFile(const QString &path){
  QString err; if(!m_doc.open(path,&err)){ m_status=err; emit documentChanged(); return false; }
  m_path=path; m_model.setChapters(m_doc.chapters()); m_status="Aberto: "+path; emit documentChanged(); return true;
}
bool DocumentController::save(){ QString err; return m_doc.saveAs(m_path,&err); }
QString DocumentController::chapterText(int i) const { auto c=m_doc.chapters(); return (i>=0&&i<c.size())?c[i].text:QString(); }
void DocumentController::setChapterText(int i,const QString &t){ m_doc.setChapterText(i,t); }
