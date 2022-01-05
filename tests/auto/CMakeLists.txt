# Generated from auto.pro.

#####################################################################
## tst_treeview Test:
#####################################################################

qt_internal_add_test(tst_treeview
    SOURCES
        testmodel.cpp testmodel.h
        tst_treeview.cpp
    PUBLIC_LIBRARIES
        Qt::Gui
        Qt::Qml
        Qt::Quick
        Qt::QuickPrivate
        Qt::QuickTest
)

# Resources:
set(qmake_immediate_resource_files
    "data"
)

qt_internal_add_resource(tst_treeview "qmake_immediate"
    PREFIX
        "/"
    FILES
        ${qmake_immediate_resource_files}
)


#### Keys ignored in scope 1:.:.:auto.pro:<TRUE>:
# QML_IMPORT_MAJOR_VERSION = "1"
# QML_IMPORT_NAME = "TestModel"
# TEMPLATE = "app"

set_target_properties(tst_treeview PROPERTIES
    QT_QML_MODULE_VERSION 1.0
    QT_QML_MODULE_URI TestModel
)

qt6_add_qml_module(tst_treeview
    URI TestModel
    VERSION 1.0
)
