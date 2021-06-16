set_source_files_properties(TreeView.qml PROPERTIES
    QT_QML_SOURCE_VERSION "2.15;6.0"
)

qt6_add_library(qquicktreeview)
set_property(TARGET qquicktreeview PROPERTY AUTOMOC ON)
target_link_libraries(qquicktreeview PUBLIC
        Qt::Core
        Qt::Gui
        Qt::Qml
        Qt::Quick
        Qt::QuickPrivate
)
qt_add_qml_module(qquicktreeview
    URI "QtQuick.TreeView"
    VERSION "${CMAKE_PROJECT_VERSION}"
    CLASSNAME QQuickTreeViewPlugin
    QML_FILES TreeView.qml
    SOURCES
        qquicktreemodeladaptor.cpp qquicktreemodeladaptor_p.h
        qquicktreeview.cpp qquicktreeview_p.h
        qquicktreeview_p_p.h
)

qt_internal_add_docs(qquicktreeviewplugin
     doc/treeview.qdocconf
 )

