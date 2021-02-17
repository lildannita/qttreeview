/****************************************************************************
**
** Copyright (C) 2020 The Qt Company Ltd.
** Contact: https://www.qt.io/licensing/
**
** This file is part of TreeView.
**
** $QT_BEGIN_LICENSE:GPL-MARKETPLACE-QT$
**
** Marketplace License Usage
** Users, who have licensed the Software under the Qt Marketplace license
** agreement, may use this file in accordance with the Qt Marketplace license
** agreement provided with the Software or, alternatively, in accordance with
** the terms contained in a written agreement between the licensee and The Qt
** Company. For licensing terms and conditions see
** https://www.qt.io/terms-conditions/#marketplace and
** https://www.qt.io/terms-conditions. For further information use the contact
** form at https://www.qt.io/contact-us.
**
** GNU General Public License Usage
** Alternatively, this file may be used under the terms of the GNU
** General Public License version 3 or (at your option) any later version
** approved by the KDE Free Qt Foundation. The licenses are as published by
** the Free Software Foundation and appearing in the file LICENSE.GPL3
** included in the packaging of this file. Please review the following
** information to ensure the GNU General Public License requirements will
** be met: https://www.gnu.org/licenses/gpl-3.0.html.
**
** $QT_END_LICENSE$
**
****************************************************************************/

#include <qtest.h>

#include <QtQuickTest/quicktest.h>

#include <QtQuick/qquickview.h>
#include <QtQml/qqmlapplicationengine.h>
#include <QtQml/qqmlcontext.h>

#include <QtQuick/private/qquicktableview_p.h>
#include <QtQuick/private/qquicktableview_p.h>
#include <QtQuick/private/qquicktableview_p_p.h>

// Note that QQuickTreeView is not directly accessible from this test since
// it's defined inside a QML plugin, and not inside a library we link to.
// But since it inherits from QQuickTableView, we cast it to that instead
#define LOAD_TREEVIEW(FILENAME) \
    QQuickView *view = createView(FILENAME); \
    QVERIFY(QTest::qWaitForWindowActive(view)); \
    auto treeView = view->rootObject()->property("treeView").value<QQuickTableView *>(); \
    QVERIFY(treeView); \
    auto treeViewPrivate = QQuickTableViewPrivate::get(treeView); \
    Q_UNUSED(treeViewPrivate)

#define WAIT_UNTIL_POLISHED_ARG(item) \
    QVERIFY(QQuickTest::qIsPolishScheduled(item)); \
    QVERIFY(QQuickTest::qWaitForItemPolished(item))
#define WAIT_UNTIL_POLISHED WAIT_UNTIL_POLISHED_ARG(treeView)

// ########################################################

class tst_treeview : public QObject
{
    Q_OBJECT

    QQuickView *createView(const QString &filename);

private slots:
    void showTreeView();
    void expandAndCollapseRoot();
};

QQuickView *tst_treeview::createView(const QString &filename)
{
    QQuickView *window = new QQuickView(nullptr);
    window->setFramePosition(QPoint(100, 100));
    window->setSource(QUrl(QStringLiteral("qrc:///data/") + filename));
    window->show();
    return window;
}

void tst_treeview::showTreeView()
{
    LOAD_TREEVIEW("normaltreeview.qml");
    // Check that the view is showing the root of the tree
    QCOMPARE(treeViewPrivate->loadedRows.count(), 1);
}

void tst_treeview::expandAndCollapseRoot()
{
    LOAD_TREEVIEW("normaltreeview.qml");
    // Check that the view only has one row loaded so far (the root of the tree)
    QCOMPARE(treeViewPrivate->loadedRows.count(), 1);

    // Expand the root
    QMetaObject::invokeMethod(treeView, "expand", Q_ARG(int, 0));
    WAIT_UNTIL_POLISHED;
    // We now expect 5 rows, the root pluss it's 4 children
    QCOMPARE(treeViewPrivate->loadedRows.count(), 5);

    QMetaObject::invokeMethod(treeView, "collapse", Q_ARG(int, 0));
    WAIT_UNTIL_POLISHED;
    // Check that the view only has one row loaded again (the root of the tree)
    QCOMPARE(treeViewPrivate->loadedRows.count(), 1);
}

QTEST_MAIN(tst_treeview)

#include "tst_treeview.moc"
