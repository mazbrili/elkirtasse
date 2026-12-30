/****************************************************************************
** Meta object code from reading C++ file 'tooledite.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.13)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../qbooks/src/tooledite.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'tooledite.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.13. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_ToolEdite_t {
    QByteArrayData data[18];
    char stringdata0[228];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_ToolEdite_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_ToolEdite_t qt_meta_stringdata_ToolEdite = {
    {
QT_MOC_LITERAL(0, 0, 9), // "ToolEdite"
QT_MOC_LITERAL(1, 10, 13), // "itemFahrasAdd"
QT_MOC_LITERAL(2, 24, 0), // ""
QT_MOC_LITERAL(3, 25, 18), // "itemFahrasAddChild"
QT_MOC_LITERAL(4, 44, 17), // "saveBookEndFahras"
QT_MOC_LITERAL(5, 62, 16), // "itemFahrasRename"
QT_MOC_LITERAL(6, 79, 16), // "itemFahrasRemove"
QT_MOC_LITERAL(7, 96, 18), // "itemFahrasMoveDown"
QT_MOC_LITERAL(8, 115, 16), // "itemFahrasMoveUp"
QT_MOC_LITERAL(9, 132, 9), // "goFindFah"
QT_MOC_LITERAL(10, 142, 2), // "rx"
QT_MOC_LITERAL(11, 145, 3), // "rx2"
QT_MOC_LITERAL(12, 149, 12), // "newPageAfter"
QT_MOC_LITERAL(13, 162, 13), // "newPageBefort"
QT_MOC_LITERAL(14, 176, 10), // "removePage"
QT_MOC_LITERAL(15, 187, 10), // "fontCostum"
QT_MOC_LITERAL(16, 198, 16), // "setCopyAvailable"
QT_MOC_LITERAL(17, 215, 12) // "btnGoFindFah"

    },
    "ToolEdite\0itemFahrasAdd\0\0itemFahrasAddChild\0"
    "saveBookEndFahras\0itemFahrasRename\0"
    "itemFahrasRemove\0itemFahrasMoveDown\0"
    "itemFahrasMoveUp\0goFindFah\0rx\0rx2\0"
    "newPageAfter\0newPageBefort\0removePage\0"
    "fontCostum\0setCopyAvailable\0btnGoFindFah"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_ToolEdite[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      14,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
      12,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    0,   84,    2, 0x06 /* Public */,
       3,    0,   85,    2, 0x06 /* Public */,
       4,    0,   86,    2, 0x06 /* Public */,
       5,    0,   87,    2, 0x06 /* Public */,
       6,    0,   88,    2, 0x06 /* Public */,
       7,    0,   89,    2, 0x06 /* Public */,
       8,    0,   90,    2, 0x06 /* Public */,
       9,    2,   91,    2, 0x06 /* Public */,
      12,    0,   96,    2, 0x06 /* Public */,
      13,    0,   97,    2, 0x06 /* Public */,
      14,    0,   98,    2, 0x06 /* Public */,
      15,    0,   99,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
      16,    1,  100,    2, 0x0a /* Public */,
      17,    0,  103,    2, 0x08 /* Private */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QRegExp, QMetaType::QRegExp,   10,   11,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void,

       0        // eod
};

void ToolEdite::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<ToolEdite *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->itemFahrasAdd(); break;
        case 1: _t->itemFahrasAddChild(); break;
        case 2: _t->saveBookEndFahras(); break;
        case 3: _t->itemFahrasRename(); break;
        case 4: _t->itemFahrasRemove(); break;
        case 5: _t->itemFahrasMoveDown(); break;
        case 6: _t->itemFahrasMoveUp(); break;
        case 7: _t->goFindFah((*reinterpret_cast< QRegExp(*)>(_a[1])),(*reinterpret_cast< QRegExp(*)>(_a[2]))); break;
        case 8: _t->newPageAfter(); break;
        case 9: _t->newPageBefort(); break;
        case 10: _t->removePage(); break;
        case 11: _t->fontCostum(); break;
        case 12: _t->setCopyAvailable((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 13: _t->btnGoFindFah(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (ToolEdite::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ToolEdite::itemFahrasAdd)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (ToolEdite::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ToolEdite::itemFahrasAddChild)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (ToolEdite::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ToolEdite::saveBookEndFahras)) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (ToolEdite::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ToolEdite::itemFahrasRename)) {
                *result = 3;
                return;
            }
        }
        {
            using _t = void (ToolEdite::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ToolEdite::itemFahrasRemove)) {
                *result = 4;
                return;
            }
        }
        {
            using _t = void (ToolEdite::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ToolEdite::itemFahrasMoveDown)) {
                *result = 5;
                return;
            }
        }
        {
            using _t = void (ToolEdite::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ToolEdite::itemFahrasMoveUp)) {
                *result = 6;
                return;
            }
        }
        {
            using _t = void (ToolEdite::*)(QRegExp , QRegExp );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ToolEdite::goFindFah)) {
                *result = 7;
                return;
            }
        }
        {
            using _t = void (ToolEdite::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ToolEdite::newPageAfter)) {
                *result = 8;
                return;
            }
        }
        {
            using _t = void (ToolEdite::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ToolEdite::newPageBefort)) {
                *result = 9;
                return;
            }
        }
        {
            using _t = void (ToolEdite::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ToolEdite::removePage)) {
                *result = 10;
                return;
            }
        }
        {
            using _t = void (ToolEdite::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ToolEdite::fontCostum)) {
                *result = 11;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject ToolEdite::staticMetaObject = { {
    QMetaObject::SuperData::link<QWidget::staticMetaObject>(),
    qt_meta_stringdata_ToolEdite.data,
    qt_meta_data_ToolEdite,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *ToolEdite::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *ToolEdite::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_ToolEdite.stringdata0))
        return static_cast<void*>(this);
    return QWidget::qt_metacast(_clname);
}

int ToolEdite::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QWidget::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 14)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 14;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 14)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 14;
    }
    return _id;
}

// SIGNAL 0
void ToolEdite::itemFahrasAdd()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void ToolEdite::itemFahrasAddChild()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void ToolEdite::saveBookEndFahras()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void ToolEdite::itemFahrasRename()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}

// SIGNAL 4
void ToolEdite::itemFahrasRemove()
{
    QMetaObject::activate(this, &staticMetaObject, 4, nullptr);
}

// SIGNAL 5
void ToolEdite::itemFahrasMoveDown()
{
    QMetaObject::activate(this, &staticMetaObject, 5, nullptr);
}

// SIGNAL 6
void ToolEdite::itemFahrasMoveUp()
{
    QMetaObject::activate(this, &staticMetaObject, 6, nullptr);
}

// SIGNAL 7
void ToolEdite::goFindFah(QRegExp _t1, QRegExp _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 7, _a);
}

// SIGNAL 8
void ToolEdite::newPageAfter()
{
    QMetaObject::activate(this, &staticMetaObject, 8, nullptr);
}

// SIGNAL 9
void ToolEdite::newPageBefort()
{
    QMetaObject::activate(this, &staticMetaObject, 9, nullptr);
}

// SIGNAL 10
void ToolEdite::removePage()
{
    QMetaObject::activate(this, &staticMetaObject, 10, nullptr);
}

// SIGNAL 11
void ToolEdite::fontCostum()
{
    QMetaObject::activate(this, &staticMetaObject, 11, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
