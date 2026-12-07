#include "controllers/PreviewController.h"
#include "platform/AndroidWebViewBridge.h"
void PreviewController::showHtml(const QString &h){ AndroidWebViewBridge::showHtml(h); emit previewRequested(h); }
void PreviewController::showChapter(int,const QString &x){ showHtml(x); }
