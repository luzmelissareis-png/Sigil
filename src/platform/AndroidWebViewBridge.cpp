#include "platform/AndroidWebViewBridge.h"
#if defined(Q_OS_ANDROID)
#include <QJniObject>
// TODO(Fase 1): chamar org/sigil/android/WebViewActivity via JNI
void AndroidWebViewBridge::showHtml(const QString &html){ Q_UNUSED(html); }
#else
void AndroidWebViewBridge::showHtml(const QString &html){ Q_UNUSED(html); }
#endif
