/****************************************************************************
** Meta object code from reading C++ file 'rowat.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.13)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../kirtasserowat/rowat.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'rowat.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.13. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_rowat_t {
    QByteArrayData data[18];
    char stringdata0[160];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_rowat_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_rowat_t qt_meta_stringdata_rowat = {
    {
QT_MOC_LITERAL(0, 0, 5), // "rowat"
QT_MOC_LITERAL(1, 6, 18), // "treeChargeRowtName"
QT_MOC_LITERAL(2, 25, 0), // ""
QT_MOC_LITERAL(3, 26, 12), // "QTreeWidget*"
QT_MOC_LITERAL(4, 39, 4), // "view"
QT_MOC_LITERAL(5, 44, 11), // "chargeRowat"
QT_MOC_LITERAL(6, 56, 14), // "moveToPosition"
QT_MOC_LITERAL(7, 71, 8), // "position"
QT_MOC_LITERAL(8, 80, 7), // "readxml"
QT_MOC_LITERAL(9, 88, 3), // "pos"
QT_MOC_LITERAL(10, 92, 8), // "rawiFind"
QT_MOC_LITERAL(11, 101, 4), // "rawi"
QT_MOC_LITERAL(12, 106, 5), // "viewS"
QT_MOC_LITERAL(13, 112, 5), // "viewD"
QT_MOC_LITERAL(14, 118, 9), // "clearData"
QT_MOC_LITERAL(15, 128, 9), // "creatHtml"
QT_MOC_LITERAL(16, 138, 8), // "fullRawi"
QT_MOC_LITERAL(17, 147, 12) // "rawiFindAbou"

    },
    "rowat\0treeChargeRowtName\0\0QTreeWidget*\0"
    "view\0chargeRowat\0moveToPosition\0"
    "position\0readxml\0pos\0rawiFind\0rawi\0"
    "viewS\0viewD\0clearData\0creatHtml\0"
    "fullRawi\0rawiFindAbou"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_rowat[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       9,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    1,   59,    2, 0x0a /* Public */,
       5,    0,   62,    2, 0x0a /* Public */,
       6,    1,   63,    2, 0x0a /* Public */,
       8,    1,   66,    2, 0x0a /* Public */,
      10,    3,   69,    2, 0x0a /* Public */,
      14,    0,   76,    2, 0x0a /* Public */,
      15,    0,   77,    2, 0x08 /* Private */,
      16,    1,   78,    2, 0x08 /* Private */,
      17,    3,   81,    2, 0x08 /* Private */,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 3,    4,
    QMetaType::Bool,
    QMetaType::QString, QMetaType::Int,    7,
    QMetaType::QString, QMetaType::Int,    9,
    QMetaType::Void, QMetaType::QString, 0x80000000 | 3, 0x80000000 | 3,   11,   12,   13,
    QMetaType::Void,
    QMetaType::QString,
    QMetaType::QString, QMetaType::QString,   11,
    QMetaType::Bool, QMetaType::QString, 0x80000000 | 3, 0x80000000 | 3,   11,   12,   13,

       0        // eod
};

void rowat::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<rowat *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->treeChargeRowtName((*reinterpret_cast< QTreeWidget*(*)>(_a[1]))); break;
        case 1: { bool _r = _t->chargeRowat();
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = std::move(_r); }  break;
        case 2: { QString _r = _t->moveToPosition((*reinterpret_cast< int(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< QString*>(_a[0]) = std::move(_r); }  break;
        case 3: { QString _r = _t->readxml((*reinterpret_cast< int(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< QString*>(_a[0]) = std::move(_r); }  break;
        case 4: _t->rawiFind((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< QTreeWidget*(*)>(_a[2])),(*reinterpret_cast< QTreeWidget*(*)>(_a[3]))); break;
        case 5: _t->clearData(); break;
        case 6: { QString _r = _t->creatHtml();
            if (_a[0]) *reinterpret_cast< QString*>(_a[0]) = std::move(_r); }  break;
        case 7: { QString _r = _t->fullRawi((*reinterpret_cast< QString(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< QString*>(_a[0]) = std::move(_r); }  break;
        case 8: { bool _r = _t->rawiFindAbou((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< QTreeWidget*(*)>(_a[2])),(*reinterpret_cast< QTreeWidget*(*)>(_a[3])));
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = std::move(_r); }  break;
        default: ;
        }
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default: *reinterpret_cast<int*>(_a[0]) = -1; break;
        case 0:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 0:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QTreeWidget* >(); break;
            }
            break;
        case 4:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 2:
            case 1:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QTreeWidget* >(); break;
            }
            break;
        case 8:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 2:
            case 1:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QTreeWidget* >(); break;
            }
            break;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject rowat::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_rowat.data,
    qt_meta_data_rowat,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *rowat::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *rowat::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_rowat.stringdata0))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "RowatInterface"))
        return static_cast< RowatInterface*>(this);
    if (!strcmp(_clname, "com.trolltech.Plugin.RowatInterface/1.0"))
        return static_cast< RowatInterface*>(this);
    return QObject::qt_metacast(_clname);
}

int rowat::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 9)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 9;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 9)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 9;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
