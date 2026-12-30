/****************************************************************************
** Meta object code from reading C++ file 'dialogcdrom.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.13)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../kirtassecdrom/dialogcdrom.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'dialogcdrom.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.13. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_Dialogcdrom_t {
    QByteArrayData data[10];
    char stringdata0[220];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_Dialogcdrom_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_Dialogcdrom_t qt_meta_stringdata_Dialogcdrom = {
    {
QT_MOC_LITERAL(0, 0, 11), // "Dialogcdrom"
QT_MOC_LITERAL(1, 12, 31), // "on_lineEditPathMain_textChanged"
QT_MOC_LITERAL(2, 44, 0), // ""
QT_MOC_LITERAL(3, 45, 4), // "arg1"
QT_MOC_LITERAL(4, 50, 28), // "on_lineEditBooks_textChanged"
QT_MOC_LITERAL(5, 79, 35), // "on_lineEditPathBooksNew_textC..."
QT_MOC_LITERAL(6, 115, 25), // "on_toolButtonMain_clicked"
QT_MOC_LITERAL(7, 141, 26), // "on_toolButtonBooks_clicked"
QT_MOC_LITERAL(8, 168, 29), // "on_toolButtonBooksNew_clicked"
QT_MOC_LITERAL(9, 198, 21) // "on_buttonBox_accepted"

    },
    "Dialogcdrom\0on_lineEditPathMain_textChanged\0"
    "\0arg1\0on_lineEditBooks_textChanged\0"
    "on_lineEditPathBooksNew_textChanged\0"
    "on_toolButtonMain_clicked\0"
    "on_toolButtonBooks_clicked\0"
    "on_toolButtonBooksNew_clicked\0"
    "on_buttonBox_accepted"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_Dialogcdrom[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       7,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    1,   49,    2, 0x08 /* Private */,
       4,    1,   52,    2, 0x08 /* Private */,
       5,    1,   55,    2, 0x08 /* Private */,
       6,    0,   58,    2, 0x08 /* Private */,
       7,    0,   59,    2, 0x08 /* Private */,
       8,    0,   60,    2, 0x08 /* Private */,
       9,    0,   61,    2, 0x08 /* Private */,

 // slots: parameters
    QMetaType::Void, QMetaType::QString,    3,
    QMetaType::Void, QMetaType::QString,    3,
    QMetaType::Void, QMetaType::QString,    3,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

void Dialogcdrom::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<Dialogcdrom *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->on_lineEditPathMain_textChanged((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 1: _t->on_lineEditBooks_textChanged((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 2: _t->on_lineEditPathBooksNew_textChanged((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 3: _t->on_toolButtonMain_clicked(); break;
        case 4: _t->on_toolButtonBooks_clicked(); break;
        case 5: _t->on_toolButtonBooksNew_clicked(); break;
        case 6: _t->on_buttonBox_accepted(); break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject Dialogcdrom::staticMetaObject = { {
    QMetaObject::SuperData::link<QDialog::staticMetaObject>(),
    qt_meta_stringdata_Dialogcdrom.data,
    qt_meta_data_Dialogcdrom,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *Dialogcdrom::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *Dialogcdrom::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_Dialogcdrom.stringdata0))
        return static_cast<void*>(this);
    return QDialog::qt_metacast(_clname);
}

int Dialogcdrom::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QDialog::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 7)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 7;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 7)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 7;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
