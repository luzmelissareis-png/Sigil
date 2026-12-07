#pragma once
#include <QObject>
// Substitui o QtWebEngine: no Android delega para WebView nativa via JNI.
class PreviewController : public QObject {
  Q_OBJECT
public: Q_INVOKABLE void showHtml(const QString &html); Q_INVOKABLE void showChapter(int index, const QString &xhtml);
signals: void previewRequested(const QString &html);
};
