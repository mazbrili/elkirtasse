/****************************************************************************
** Meta object code from reading C++ file 'dialogimportdvd.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.13)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../qbooks/src/dialogimportdvd.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'dialogimportdvd.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.13. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_DialogImportDvd_t {
    QByteArrayData data[19];
    char stringdata0[279];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_DialogImportDvd_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_DialogImportDvd_t qt_meta_stringdata_DialogImportDvd = {
    {
QT_MOC_LITERAL(0, 0, 15), // "DialogImportDvd"
QT_MOC_LITERAL(1, 16, 21), // "on_buttonBox_accepted"
QT_MOC_LITERAL(2, 38, 0), // ""
QT_MOC_LITERAL(3, 39, 21), // "on_toolButton_clicked"
QT_MOC_LITERAL(4, 61, 30), // "on_toolButtonBooksPath_clicked"
QT_MOC_LITERAL(5, 92, 16), // "treeChargeGroupe"
QT_MOC_LITERAL(6, 109, 25), // "on_treeWidget_itemChanged"
QT_MOC_LITERAL(7, 135, 16), // "QTreeWidgetItem*"
QT_MOC_LITERAL(8, 152, 4), // "item"
QT_MOC_LITERAL(9, 157, 9), // "unzipFile"
QT_MOC_LITERAL(10, 167, 6), // "fileGz"
QT_MOC_LITERAL(11, 174, 4), // "file"
QT_MOC_LITERAL(12, 179, 10), // "readstdout"
QT_MOC_LITERAL(13, 190, 10), // "readsteror"
QT_MOC_LITERAL(14, 201, 20), // "on_buttonBox_clicked"
QT_MOC_LITERAL(15, 222, 16), // "QAbstractButton*"
QT_MOC_LITERAL(16, 239, 6), // "button"
QT_MOC_LITERAL(17, 246, 24), // "on_checkBoxGroup_toggled"
QT_MOC_LITERAL(18, 271, 7) // "checked"

    },
    "DialogImportDvd\0on_buttonBox_accepted\0"
    "\0on_toolButton_clicked\0"
    "on_toolButtonBooksPath_clicked\0"
    "treeChargeGroupe\0on_treeWidget_itemChanged\0"
    "QTreeWidgetItem*\0item\0unzipFile\0fileGz\0"
    "file\0readstdout\0readsteror\0"
    "on_buttonBox_clicked\0QAbstractButton*\0"
    "button\0on_checkBoxGroup_toggled\0checked"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_DialogImportDvd[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      10,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    0,   64,    2, 0x08 /* Private */,
       3,    0,   65,    2, 0x08 /* Private */,
       4,    0,   66,    2, 0x08 /* Private */,
       5,    0,   67,    2, 0x08 /* Private */,
       6,    2,   68,    2, 0x08 /* Private */,
       9,    2,   73,    2, 0x08 /* Private */,
      12,    0,   78,    2, 0x08 /* Private */,
      13,    0,   79,    2, 0x08 /* Private */,
      14,    1,   80,    2, 0x08 /* Private */,
      17,    1,   83,    2, 0x08 /* Private */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 7, QMetaType::Int,    8,    2,
    QMetaType::Bool, QMetaType::QString, QMetaType::QString,   10,   11,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 15,   16,
    QMetaType::Void, QMetaType::Bool,   18,

       0        // eod
};

void DialogImportDvd::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<DialogImportDvd *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->on_buttonBox_accepted(); break;
        case 1: _t->on_toolButton_clicked(); break;
        case 2: _t->on_toolButtonBooksPath_clicked(); break;
        case 3: _t->treeChargeGroupe(); break;
        case 4: _t->on_treeWidget_itemChanged((*reinterpret_cast< QTreeWidgetItem*(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 5: { bool _r = _t->unzipFile((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])));
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = std::move(_r); }  break;
        case 6: _t->readstdout(); break;
        case 7: _t->readsteror(); break;
        case 8: _t->on_buttonBox_clicked((*reinterpret_cast< QAbstractButton*(*)>(_a[1]))); break;
        case 9: _t->on_checkBoxGroup_toggled((*reinterpret_cast< bool(*)>(_a[1]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default: *reinterpret_cast<int*>(_a[0]) = -1; break;
        case 8:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 0:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QAbstractButton* >(); break;
            }
            break;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject DialogImportDvd::staticMetaObject = { {
    QMetaObject::SuperData::link<QDialog::staticMetaObject>(),
    qt_meta_stringdata_DialogImportDvd.data,
    qt_meta_data_DialogImportDvd,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *DialogImportDvd::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *DialogImportDvd::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_DialogImportDvd.stringdata0))
        return static_cast<void*>(this);
    return QDialog::qt_metacast(_clname);
}

int DialogImportDvd::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QDialog::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 10)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 10;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 10)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 10;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
