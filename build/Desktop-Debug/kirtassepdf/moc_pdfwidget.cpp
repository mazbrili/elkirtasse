/****************************************************************************
** Meta object code from reading C++ file 'pdfwidget.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.13)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../kirtassepdf/pdfwidget.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#include <QtCore/QList>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'pdfwidget.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.13. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_Label_t {
    QByteArrayData data[5];
    char stringdata0[22];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_Label_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_Label_t qt_meta_stringdata_Label = {
    {
QT_MOC_LITERAL(0, 0, 5), // "Label"
QT_MOC_LITERAL(1, 6, 10), // "posChanged"
QT_MOC_LITERAL(2, 17, 0), // ""
QT_MOC_LITERAL(3, 18, 1), // "x"
QT_MOC_LITERAL(4, 20, 1) // "y"

    },
    "Label\0posChanged\0\0x\0y"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_Label[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       1,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       1,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    2,   19,    2, 0x06 /* Public */,

 // signals: parameters
    QMetaType::Void, QMetaType::Int, QMetaType::Int,    3,    4,

       0        // eod
};

void Label::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<Label *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->posChanged((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (Label::*)(int , int );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Label::posChanged)) {
                *result = 0;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject Label::staticMetaObject = { {
    QMetaObject::SuperData::link<QLabel::staticMetaObject>(),
    qt_meta_stringdata_Label.data,
    qt_meta_data_Label,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *Label::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *Label::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_Label.stringdata0))
        return static_cast<void*>(this);
    return QLabel::qt_metacast(_clname);
}

int Label::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QLabel::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 1)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 1;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 1)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 1;
    }
    return _id;
}

// SIGNAL 0
void Label::posChanged(int _t1, int _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}
struct qt_meta_stringdata_PdfWidget_t {
    QByteArrayData data[50];
    char stringdata0[469];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_PdfWidget_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_PdfWidget_t qt_meta_stringdata_PdfWidget = {
    {
QT_MOC_LITERAL(0, 0, 9), // "PdfWidget"
QT_MOC_LITERAL(1, 10, 11), // "pageChanged"
QT_MOC_LITERAL(2, 22, 0), // ""
QT_MOC_LITERAL(3, 23, 11), // "currentPage"
QT_MOC_LITERAL(4, 35, 12), // "textSelected"
QT_MOC_LITERAL(5, 48, 4), // "text"
QT_MOC_LITERAL(6, 53, 10), // "pagesCount"
QT_MOC_LITERAL(7, 64, 15), // "PdfWidgetScroll"
QT_MOC_LITERAL(8, 80, 8), // "QWidget*"
QT_MOC_LITERAL(9, 89, 10), // "pageCurent"
QT_MOC_LITERAL(10, 100, 14), // "setListActions"
QT_MOC_LITERAL(11, 115, 15), // "QList<QAction*>"
QT_MOC_LITERAL(12, 131, 4), // "list"
QT_MOC_LITERAL(13, 136, 8), // "infoKeys"
QT_MOC_LITERAL(14, 145, 6), // "pixmap"
QT_MOC_LITERAL(15, 152, 4), // "info"
QT_MOC_LITERAL(16, 157, 4), // "data"
QT_MOC_LITERAL(17, 162, 14), // "searchForwards"
QT_MOC_LITERAL(18, 177, 11), // "setDocument"
QT_MOC_LITERAL(19, 189, 8), // "filePath"
QT_MOC_LITERAL(20, 198, 8), // "closeDoc"
QT_MOC_LITERAL(21, 207, 13), // "setCostmColor"
QT_MOC_LITERAL(22, 221, 6), // "costum"
QT_MOC_LITERAL(23, 228, 5), // "color"
QT_MOC_LITERAL(24, 234, 7), // "setPage"
QT_MOC_LITERAL(25, 242, 4), // "page"
QT_MOC_LITERAL(26, 247, 5), // "rectF"
QT_MOC_LITERAL(27, 253, 7), // "loadToc"
QT_MOC_LITERAL(28, 261, 12), // "QTreeWidget*"
QT_MOC_LITERAL(29, 274, 4), // "view"
QT_MOC_LITERAL(30, 279, 7), // "zoomOut"
QT_MOC_LITERAL(31, 287, 6), // "zoomIn"
QT_MOC_LITERAL(32, 294, 16), // "setEnsureVisible"
QT_MOC_LITERAL(33, 311, 8), // "setScale"
QT_MOC_LITERAL(34, 320, 5), // "scale"
QT_MOC_LITERAL(35, 326, 15), // "searchBackwards"
QT_MOC_LITERAL(36, 342, 13), // "fitInwidthPdf"
QT_MOC_LITERAL(37, 356, 3), // "fit"
QT_MOC_LITERAL(38, 360, 12), // "selectedText"
QT_MOC_LITERAL(39, 373, 4), // "rect"
QT_MOC_LITERAL(40, 378, 8), // "showPage"
QT_MOC_LITERAL(41, 387, 9), // "searchToc"
QT_MOC_LITERAL(42, 397, 8), // "QDomNode"
QT_MOC_LITERAL(43, 406, 4), // "node"
QT_MOC_LITERAL(44, 411, 16), // "QTreeWidgetItem*"
QT_MOC_LITERAL(45, 428, 4), // "item"
QT_MOC_LITERAL(46, 433, 13), // "scrollByMouse"
QT_MOC_LITERAL(47, 447, 1), // "x"
QT_MOC_LITERAL(48, 449, 1), // "y"
QT_MOC_LITERAL(49, 451, 17) // "customContextMenu"

    },
    "PdfWidget\0pageChanged\0\0currentPage\0"
    "textSelected\0text\0pagesCount\0"
    "PdfWidgetScroll\0QWidget*\0pageCurent\0"
    "setListActions\0QList<QAction*>\0list\0"
    "infoKeys\0pixmap\0info\0data\0searchForwards\0"
    "setDocument\0filePath\0closeDoc\0"
    "setCostmColor\0costum\0color\0setPage\0"
    "page\0rectF\0loadToc\0QTreeWidget*\0view\0"
    "zoomOut\0zoomIn\0setEnsureVisible\0"
    "setScale\0scale\0searchBackwards\0"
    "fitInwidthPdf\0fit\0selectedText\0rect\0"
    "showPage\0searchToc\0QDomNode\0node\0"
    "QTreeWidgetItem*\0item\0scrollByMouse\0"
    "x\0y\0customContextMenu"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_PdfWidget[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      29,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       2,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    1,  159,    2, 0x06 /* Public */,
       4,    1,  162,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       6,    0,  165,    2, 0x0a /* Public */,
       7,    0,  166,    2, 0x0a /* Public */,
       9,    0,  167,    2, 0x0a /* Public */,
      10,    1,  168,    2, 0x0a /* Public */,
      13,    0,  171,    2, 0x0a /* Public */,
      14,    0,  172,    2, 0x0a /* Public */,
      15,    1,  173,    2, 0x0a /* Public */,
      17,    1,  176,    2, 0x0a /* Public */,
      18,    1,  179,    2, 0x0a /* Public */,
      20,    0,  182,    2, 0x0a /* Public */,
      21,    2,  183,    2, 0x0a /* Public */,
      24,    2,  188,    2, 0x0a /* Public */,
      24,    1,  193,    2, 0x2a /* Public | MethodCloned */,
      24,    0,  196,    2, 0x2a /* Public | MethodCloned */,
      27,    1,  197,    2, 0x0a /* Public */,
      30,    0,  200,    2, 0x0a /* Public */,
      31,    0,  201,    2, 0x0a /* Public */,
      32,    1,  202,    2, 0x08 /* Private */,
      33,    1,  205,    2, 0x08 /* Private */,
      35,    1,  208,    2, 0x08 /* Private */,
      36,    1,  211,    2, 0x08 /* Private */,
      38,    1,  214,    2, 0x08 /* Private */,
      40,    1,  217,    2, 0x08 /* Private */,
      40,    0,  220,    2, 0x28 /* Private | MethodCloned */,
      41,    2,  221,    2, 0x08 /* Private */,
      46,    2,  226,    2, 0x08 /* Private */,
      49,    0,  231,    2, 0x08 /* Private */,

 // signals: parameters
    QMetaType::Void, QMetaType::Int,    3,
    QMetaType::Void, QMetaType::QString,    5,

 // slots: parameters
    QMetaType::Int,
    0x80000000 | 8,
    QMetaType::Int,
    QMetaType::Void, 0x80000000 | 11,   12,
    QMetaType::QStringList,
    QMetaType::QImage,
    QMetaType::QString, QMetaType::QString,   16,
    QMetaType::QRectF, QMetaType::QString,    5,
    QMetaType::Bool, QMetaType::QString,   19,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool, QMetaType::QString,   22,   23,
    QMetaType::Void, QMetaType::Int, QMetaType::QRectF,   25,   26,
    QMetaType::Void, QMetaType::Int,   25,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 28,   29,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QRectF,   26,
    QMetaType::Void, QMetaType::QReal,   34,
    QMetaType::QRectF, QMetaType::QString,    5,
    QMetaType::Void, QMetaType::Bool,   37,
    QMetaType::Void, QMetaType::QRectF,   39,
    QMetaType::Void, QMetaType::Int,   25,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 42, 0x80000000 | 44,   43,   45,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,   47,   48,
    QMetaType::Void,

       0        // eod
};

void PdfWidget::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<PdfWidget *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->pageChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 1: _t->textSelected((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 2: { int _r = _t->pagesCount();
            if (_a[0]) *reinterpret_cast< int*>(_a[0]) = std::move(_r); }  break;
        case 3: { QWidget* _r = _t->PdfWidgetScroll();
            if (_a[0]) *reinterpret_cast< QWidget**>(_a[0]) = std::move(_r); }  break;
        case 4: { int _r = _t->pageCurent();
            if (_a[0]) *reinterpret_cast< int*>(_a[0]) = std::move(_r); }  break;
        case 5: _t->setListActions((*reinterpret_cast< QList<QAction*>(*)>(_a[1]))); break;
        case 6: { QStringList _r = _t->infoKeys();
            if (_a[0]) *reinterpret_cast< QStringList*>(_a[0]) = std::move(_r); }  break;
        case 7: { QImage _r = _t->pixmap();
            if (_a[0]) *reinterpret_cast< QImage*>(_a[0]) = std::move(_r); }  break;
        case 8: { QString _r = _t->info((*reinterpret_cast< const QString(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< QString*>(_a[0]) = std::move(_r); }  break;
        case 9: { QRectF _r = _t->searchForwards((*reinterpret_cast< const QString(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< QRectF*>(_a[0]) = std::move(_r); }  break;
        case 10: { bool _r = _t->setDocument((*reinterpret_cast< const QString(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = std::move(_r); }  break;
        case 11: _t->closeDoc(); break;
        case 12: _t->setCostmColor((*reinterpret_cast< bool(*)>(_a[1])),(*reinterpret_cast< const QString(*)>(_a[2]))); break;
        case 13: _t->setPage((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QRectF(*)>(_a[2]))); break;
        case 14: _t->setPage((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 15: _t->setPage(); break;
        case 16: _t->loadToc((*reinterpret_cast< QTreeWidget*(*)>(_a[1]))); break;
        case 17: _t->zoomOut(); break;
        case 18: _t->zoomIn(); break;
        case 19: _t->setEnsureVisible((*reinterpret_cast< QRectF(*)>(_a[1]))); break;
        case 20: _t->setScale((*reinterpret_cast< qreal(*)>(_a[1]))); break;
        case 21: { QRectF _r = _t->searchBackwards((*reinterpret_cast< const QString(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< QRectF*>(_a[0]) = std::move(_r); }  break;
        case 22: _t->fitInwidthPdf((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 23: _t->selectedText((*reinterpret_cast< const QRectF(*)>(_a[1]))); break;
        case 24: _t->showPage((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 25: _t->showPage(); break;
        case 26: _t->searchToc((*reinterpret_cast< QDomNode(*)>(_a[1])),(*reinterpret_cast< QTreeWidgetItem*(*)>(_a[2]))); break;
        case 27: _t->scrollByMouse((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 28: _t->customContextMenu(); break;
        default: ;
        }
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default: *reinterpret_cast<int*>(_a[0]) = -1; break;
        case 16:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 0:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QTreeWidget* >(); break;
            }
            break;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (PdfWidget::*)(int );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&PdfWidget::pageChanged)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (PdfWidget::*)(const QString & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&PdfWidget::textSelected)) {
                *result = 1;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject PdfWidget::staticMetaObject = { {
    QMetaObject::SuperData::link<QScrollArea::staticMetaObject>(),
    qt_meta_stringdata_PdfWidget.data,
    qt_meta_data_PdfWidget,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *PdfWidget::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *PdfWidget::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_PdfWidget.stringdata0))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "PdfInterface"))
        return static_cast< PdfInterface*>(this);
    return QScrollArea::qt_metacast(_clname);
}

int PdfWidget::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QScrollArea::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 29)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 29;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 29)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 29;
    }
    return _id;
}

// SIGNAL 0
void PdfWidget::pageChanged(int _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void PdfWidget::textSelected(const QString & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
