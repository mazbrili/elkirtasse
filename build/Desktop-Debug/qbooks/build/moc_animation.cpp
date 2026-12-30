/****************************************************************************
** Meta object code from reading C++ file 'animation.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.13)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../qbooks/src/animation.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'animation.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.13. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_Pixmap_t {
    QByteArrayData data[6];
    char stringdata0[36];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_Pixmap_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_Pixmap_t qt_meta_stringdata_Pixmap = {
    {
QT_MOC_LITERAL(0, 0, 6), // "Pixmap"
QT_MOC_LITERAL(1, 7, 7), // "pressed"
QT_MOC_LITERAL(2, 15, 0), // ""
QT_MOC_LITERAL(3, 16, 7), // "release"
QT_MOC_LITERAL(4, 24, 5), // "enter"
QT_MOC_LITERAL(5, 30, 5) // "leave"

    },
    "Pixmap\0pressed\0\0release\0enter\0leave"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_Pixmap[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       4,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       4,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    0,   34,    2, 0x06 /* Public */,
       3,    0,   35,    2, 0x06 /* Public */,
       4,    0,   36,    2, 0x06 /* Public */,
       5,    0,   37,    2, 0x06 /* Public */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

void Pixmap::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<Pixmap *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->pressed(); break;
        case 1: _t->release(); break;
        case 2: _t->enter(); break;
        case 3: _t->leave(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (Pixmap::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Pixmap::pressed)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (Pixmap::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Pixmap::release)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (Pixmap::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Pixmap::enter)) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (Pixmap::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Pixmap::leave)) {
                *result = 3;
                return;
            }
        }
    }
    (void)_a;
}

QT_INIT_METAOBJECT const QMetaObject Pixmap::staticMetaObject = { {
    QMetaObject::SuperData::link<QGraphicsWidget::staticMetaObject>(),
    qt_meta_stringdata_Pixmap.data,
    qt_meta_data_Pixmap,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *Pixmap::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *Pixmap::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_Pixmap.stringdata0))
        return static_cast<void*>(this);
    return QGraphicsWidget::qt_metacast(_clname);
}

int Pixmap::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QGraphicsWidget::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 4)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 4;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 4)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 4;
    }
    return _id;
}

// SIGNAL 0
void Pixmap::pressed()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void Pixmap::release()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void Pixmap::enter()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void Pixmap::leave()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}
struct qt_meta_stringdata_View_t {
    QByteArrayData data[33];
    char stringdata0[435];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_View_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_View_t qt_meta_stringdata_View = {
    {
QT_MOC_LITERAL(0, 0, 4), // "View"
QT_MOC_LITERAL(1, 5, 8), // "openBook"
QT_MOC_LITERAL(2, 14, 0), // ""
QT_MOC_LITERAL(3, 15, 16), // "labelInfoChanged"
QT_MOC_LITERAL(4, 32, 14), // "chargeLevelOne"
QT_MOC_LITERAL(5, 47, 12), // "chargeRecent"
QT_MOC_LITERAL(6, 60, 11), // "chargeEnrto"
QT_MOC_LITERAL(7, 72, 17), // "animChargePixmape"
QT_MOC_LITERAL(8, 90, 5), // "level"
QT_MOC_LITERAL(9, 96, 5), // "index"
QT_MOC_LITERAL(10, 102, 11), // "indexParent"
QT_MOC_LITERAL(11, 114, 19), // "ThreeDChargePixmape"
QT_MOC_LITERAL(12, 134, 9), // "animTeled"
QT_MOC_LITERAL(13, 144, 18), // "animChargeLevelTow"
QT_MOC_LITERAL(14, 163, 16), // "animItemOpenBook"
QT_MOC_LITERAL(15, 180, 15), // "moveThreeDright"
QT_MOC_LITERAL(16, 196, 14), // "moveThreeDleft"
QT_MOC_LITERAL(17, 211, 10), // "moveThreeD"
QT_MOC_LITERAL(18, 222, 5), // "right"
QT_MOC_LITERAL(19, 228, 13), // "animEnterItem"
QT_MOC_LITERAL(20, 242, 13), // "animLeaveItem"
QT_MOC_LITERAL(21, 256, 18), // "ThreeDItemOpenBook"
QT_MOC_LITERAL(22, 275, 20), // "threedChargeLevelTow"
QT_MOC_LITERAL(23, 296, 8), // "time_run"
QT_MOC_LITERAL(24, 305, 9), // "stop_time"
QT_MOC_LITERAL(25, 315, 15), // "chargeNavigator"
QT_MOC_LITERAL(26, 331, 14), // "chargeMaskItem"
QT_MOC_LITERAL(27, 346, 17), // "comboItemOpenBook"
QT_MOC_LITERAL(28, 364, 23), // "ThreeDcomboItemOpenBook"
QT_MOC_LITERAL(29, 388, 10), // "animEtoile"
QT_MOC_LITERAL(30, 399, 4), // "rect"
QT_MOC_LITERAL(31, 404, 15), // "animEtoileTitle"
QT_MOC_LITERAL(32, 420, 14) // "animEtoileBook"

    },
    "View\0openBook\0\0labelInfoChanged\0"
    "chargeLevelOne\0chargeRecent\0chargeEnrto\0"
    "animChargePixmape\0level\0index\0indexParent\0"
    "ThreeDChargePixmape\0animTeled\0"
    "animChargeLevelTow\0animItemOpenBook\0"
    "moveThreeDright\0moveThreeDleft\0"
    "moveThreeD\0right\0animEnterItem\0"
    "animLeaveItem\0ThreeDItemOpenBook\0"
    "threedChargeLevelTow\0time_run\0stop_time\0"
    "chargeNavigator\0chargeMaskItem\0"
    "comboItemOpenBook\0ThreeDcomboItemOpenBook\0"
    "animEtoile\0rect\0animEtoileTitle\0"
    "animEtoileBook"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_View[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      27,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       3,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    4,  149,    2, 0x06 /* Public */,
       1,    3,  158,    2, 0x26 /* Public | MethodCloned */,
       3,    1,  165,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       4,    0,  168,    2, 0x0a /* Public */,
       5,    0,  169,    2, 0x0a /* Public */,
       6,    0,  170,    2, 0x0a /* Public */,
       7,    3,  171,    2, 0x08 /* Private */,
      11,    3,  178,    2, 0x08 /* Private */,
      12,    0,  185,    2, 0x08 /* Private */,
      13,    0,  186,    2, 0x08 /* Private */,
      14,    0,  187,    2, 0x08 /* Private */,
      15,    0,  188,    2, 0x08 /* Private */,
      16,    0,  189,    2, 0x08 /* Private */,
      17,    1,  190,    2, 0x08 /* Private */,
      19,    0,  193,    2, 0x08 /* Private */,
      20,    0,  194,    2, 0x08 /* Private */,
      21,    0,  195,    2, 0x08 /* Private */,
      22,    0,  196,    2, 0x08 /* Private */,
      23,    0,  197,    2, 0x08 /* Private */,
      24,    0,  198,    2, 0x08 /* Private */,
      25,    0,  199,    2, 0x08 /* Private */,
      26,    0,  200,    2, 0x08 /* Private */,
      27,    0,  201,    2, 0x08 /* Private */,
      28,    0,  202,    2, 0x08 /* Private */,
      29,    1,  203,    2, 0x08 /* Private */,
      31,    0,  206,    2, 0x08 /* Private */,
      32,    0,  207,    2, 0x08 /* Private */,

 // signals: parameters
    QMetaType::Void, QMetaType::QString, QMetaType::QString, QMetaType::QString, QMetaType::Int,    2,    2,    2,    2,
    QMetaType::Void, QMetaType::QString, QMetaType::QString, QMetaType::QString,    2,    2,    2,
    QMetaType::Void, QMetaType::QString,    2,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int, QMetaType::Int, QMetaType::Int,    8,    9,   10,
    QMetaType::Void, QMetaType::Int, QMetaType::Int, QMetaType::Int,    8,    9,   10,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,   18,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QRect,   30,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

void View::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<View *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->openBook((*reinterpret_cast< const QString(*)>(_a[1])),(*reinterpret_cast< const QString(*)>(_a[2])),(*reinterpret_cast< const QString(*)>(_a[3])),(*reinterpret_cast< int(*)>(_a[4]))); break;
        case 1: _t->openBook((*reinterpret_cast< const QString(*)>(_a[1])),(*reinterpret_cast< const QString(*)>(_a[2])),(*reinterpret_cast< const QString(*)>(_a[3]))); break;
        case 2: _t->labelInfoChanged((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 3: _t->chargeLevelOne(); break;
        case 4: _t->chargeRecent(); break;
        case 5: _t->chargeEnrto(); break;
        case 6: _t->animChargePixmape((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2])),(*reinterpret_cast< int(*)>(_a[3]))); break;
        case 7: _t->ThreeDChargePixmape((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2])),(*reinterpret_cast< int(*)>(_a[3]))); break;
        case 8: _t->animTeled(); break;
        case 9: _t->animChargeLevelTow(); break;
        case 10: _t->animItemOpenBook(); break;
        case 11: _t->moveThreeDright(); break;
        case 12: _t->moveThreeDleft(); break;
        case 13: _t->moveThreeD((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 14: _t->animEnterItem(); break;
        case 15: _t->animLeaveItem(); break;
        case 16: _t->ThreeDItemOpenBook(); break;
        case 17: _t->threedChargeLevelTow(); break;
        case 18: _t->time_run(); break;
        case 19: _t->stop_time(); break;
        case 20: _t->chargeNavigator(); break;
        case 21: _t->chargeMaskItem(); break;
        case 22: _t->comboItemOpenBook(); break;
        case 23: _t->ThreeDcomboItemOpenBook(); break;
        case 24: _t->animEtoile((*reinterpret_cast< QRect(*)>(_a[1]))); break;
        case 25: _t->animEtoileTitle(); break;
        case 26: _t->animEtoileBook(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (View::*)(const QString & , const QString & , const QString & , int );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&View::openBook)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (View::*)(const QString & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&View::labelInfoChanged)) {
                *result = 2;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject View::staticMetaObject = { {
    QMetaObject::SuperData::link<QGraphicsView::staticMetaObject>(),
    qt_meta_stringdata_View.data,
    qt_meta_data_View,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *View::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *View::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_View.stringdata0))
        return static_cast<void*>(this);
    return QGraphicsView::qt_metacast(_clname);
}

int View::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QGraphicsView::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 27)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 27;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 27)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 27;
    }
    return _id;
}

// SIGNAL 0
void View::openBook(const QString & _t1, const QString & _t2, const QString & _t3, int _t4)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t4))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 2
void View::labelInfoChanged(const QString & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
