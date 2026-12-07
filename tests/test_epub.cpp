#include <QtTest>
#include "core/OpfParser.h"
class T:public QObject{Q_OBJECT private slots:void opf(){ Metadata m; QVector<Chapter> c; QMap<QString,QByteArray> f; OpfParser p; QByteArray x="<package><metadata><dc:title xmlns:dc='http://purl.org/dc/elements/1.1/'>Livro</dc:title></metadata><manifest><item id='c1' href='c1.xhtml'/></manifest><spine><itemref idref='c1'/></spine></package>"; QVERIFY(p.parse(x,&m,&c,f)); QCOMPARE(c.size(),1);} };
QTEST_MAIN(T)
#include "test_epub.moc"
