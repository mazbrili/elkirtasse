/****************************************************************************
** Meta object code from reading C++ file 'cdromshamila.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.13)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../kirtassecdrom/cdromshamila.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'cdromshamila.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.13. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_cdromShamila_t {
    QByteArrayData data[27];
    char stringdata0[234];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_cdromShamila_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_cdromShamila_t qt_meta_stringdata_cdromShamila = {
    {
QT_MOC_LITERAL(0, 0, 12), // "cdromShamila"
QT_MOC_LITERAL(1, 13, 10), // "execPlugin"
QT_MOC_LITERAL(2, 24, 0), // ""
QT_MOC_LITERAL(3, 25, 14), // "creatShamellaX"
QT_MOC_LITERAL(4, 40, 13), // "creatBashMain"
QT_MOC_LITERAL(5, 54, 2), // "fn"
QT_MOC_LITERAL(6, 57, 14), // "creatCatigorie"
QT_MOC_LITERAL(7, 72, 14), // "creatBooksInfo"
QT_MOC_LITERAL(8, 87, 12), // "creatBashMdb"
QT_MOC_LITERAL(9, 100, 9), // "creatBook"
QT_MOC_LITERAL(10, 110, 2), // "id"
QT_MOC_LITERAL(11, 113, 3), // "cat"
QT_MOC_LITERAL(12, 117, 10), // "addNewBook"
QT_MOC_LITERAL(13, 128, 6), // "bkpath"
QT_MOC_LITERAL(14, 135, 7), // "bktitle"
QT_MOC_LITERAL(15, 143, 6), // "bkauth"
QT_MOC_LITERAL(16, 150, 8), // "bkbetaka"
QT_MOC_LITERAL(17, 159, 7), // "groupid"
QT_MOC_LITERAL(18, 167, 12), // "creatXmlFile"
QT_MOC_LITERAL(19, 180, 1), // "f"
QT_MOC_LITERAL(20, 182, 5), // "table"
QT_MOC_LITERAL(21, 188, 3), // "csv"
QT_MOC_LITERAL(22, 192, 12), // "saveBookInfo"
QT_MOC_LITERAL(23, 205, 8), // "bookname"
QT_MOC_LITERAL(24, 214, 5), // "title"
QT_MOC_LITERAL(25, 220, 6), // "author"
QT_MOC_LITERAL(26, 227, 6) // "betaka"

    },
    "cdromShamila\0execPlugin\0\0creatShamellaX\0"
    "creatBashMain\0fn\0creatCatigorie\0"
    "creatBooksInfo\0creatBashMdb\0creatBook\0"
    "id\0cat\0addNewBook\0bkpath\0bktitle\0"
    "bkauth\0bkbetaka\0groupid\0creatXmlFile\0"
    "f\0table\0csv\0saveBookInfo\0bookname\0"
    "title\0author\0betaka"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_cdromShamila[] = {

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
       1,    0,   64,    2, 0x0a /* Public */,
       3,    0,   65,    2, 0x08 /* Private */,
       4,    1,   66,    2, 0x08 /* Private */,
       6,    0,   69,    2, 0x08 /* Private */,
       7,    0,   70,    2, 0x08 /* Private */,
       8,    1,   71,    2, 0x08 /* Private */,
       9,    2,   74,    2, 0x08 /* Private */,
      12,    5,   79,    2, 0x08 /* Private */,
      18,    3,   90,    2, 0x08 /* Private */,
      22,    4,   97,    2, 0x08 /* Private */,

 // slots: parameters
    QMetaType::QString,
    QMetaType::Bool,
    QMetaType::Bool, QMetaType::QString,    5,
    QMetaType::Bool,
    QMetaType::Bool,
    QMetaType::Bool, QMetaType::QString,    5,
    QMetaType::Bool, QMetaType::QString, QMetaType::QString,   10,   11,
    QMetaType::Bool, QMetaType::QString, QMetaType::QString, QMetaType::QString, QMetaType::QString, QMetaType::QString,   13,   14,   15,   16,   17,
    QMetaType::Bool, QMetaType::QString, QMetaType::QString, QMetaType::QString,   19,   20,   21,
    QMetaType::Bool, QMetaType::QString, QMetaType::QString, QMetaType::QString, QMetaType::QString,   23,   24,   25,   26,

       0        // eod
};

void cdromShamila::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<cdromShamila *>(_o);
        (void)_t;
        switch (_id) {
        case 0: { QString _r = _t->execPlugin();
            if (_a[0]) *reinterpret_cast< QString*>(_a[0]) = std::move(_r); }  break;
        case 1: { bool _r = _t->creatShamellaX();
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = std::move(_r); }  break;
        case 2: { bool _r = _t->creatBashMain((*reinterpret_cast< QString(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = std::move(_r); }  break;
        case 3: { bool _r = _t->creatCatigorie();
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = std::move(_r); }  break;
        case 4: { bool _r = _t->creatBooksInfo();
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = std::move(_r); }  break;
        case 5: { bool _r = _t->creatBashMdb((*reinterpret_cast< QString(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = std::move(_r); }  break;
        case 6: { bool _r = _t->creatBook((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])));
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = std::move(_r); }  break;
        case 7: { bool _r = _t->addNewBook((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3])),(*reinterpret_cast< QString(*)>(_a[4])),(*reinterpret_cast< QString(*)>(_a[5])));
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = std::move(_r); }  break;
        case 8: { bool _r = _t->creatXmlFile((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3])));
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = std::move(_r); }  break;
        case 9: { bool _r = _t->saveBookInfo((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3])),(*reinterpret_cast< QString(*)>(_a[4])));
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = std::move(_r); }  break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject cdromShamila::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_cdromShamila.data,
    qt_meta_data_cdromShamila,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *cdromShamila::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *cdromShamila::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_cdromShamila.stringdata0))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "ShamilaInterface"))
        return static_cast< ShamilaInterface*>(this);
    if (!strcmp(_clname, "com.trolltech.Plugin.ShamilaInterface/1.0"))
        return static_cast< ShamilaInterface*>(this);
    return QObject::qt_metacast(_clname);
}

int cdromShamila::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 10)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 10;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 10)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 10;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
