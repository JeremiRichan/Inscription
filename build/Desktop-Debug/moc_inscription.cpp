/****************************************************************************
** Meta object code from reading C++ file 'inscription.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.10.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../inscription.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'inscription.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 69
#error "This file was generated using the moc from 6.10.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

#ifndef Q_CONSTINIT
#define Q_CONSTINIT
#endif

QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
QT_WARNING_DISABLE_GCC("-Wuseless-cast")
namespace {
struct qt_meta_tag_ZN11InscriptionE_t {};
} // unnamed namespace

template <> constexpr inline auto Inscription::qt_create_metaobjectdata<qt_meta_tag_ZN11InscriptionE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "Inscription",
        "on_bouttonInscrire_clicked",
        "",
        "on_bouttonModifier_clicked",
        "on_bouttonEffacer_clicked",
        "on_bouttonRecherche_clicked",
        "on_bouttonReinitialiser_clicked",
        "on_ligneSelectionnee",
        "row",
        "col",
        "afficher_PageInscription",
        "afficher_PageLogin",
        "on_pushButton_clicked",
        "on_bouttonPremiere_clicked",
        "on_bouttonPrecedente_clicked",
        "on_bouttonSuivante_clicked",
        "on_bouttonDerniere_clicked",
        "annulerDerniereSuppression"
    };

    QtMocHelpers::UintData qt_methods {
        // Slot 'on_bouttonInscrire_clicked'
        QtMocHelpers::SlotData<void()>(1, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'on_bouttonModifier_clicked'
        QtMocHelpers::SlotData<void()>(3, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'on_bouttonEffacer_clicked'
        QtMocHelpers::SlotData<void()>(4, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'on_bouttonRecherche_clicked'
        QtMocHelpers::SlotData<void()>(5, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'on_bouttonReinitialiser_clicked'
        QtMocHelpers::SlotData<void()>(6, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'on_ligneSelectionnee'
        QtMocHelpers::SlotData<void(int, int)>(7, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Int, 8 }, { QMetaType::Int, 9 },
        }}),
        // Slot 'afficher_PageInscription'
        QtMocHelpers::SlotData<void()>(10, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'afficher_PageLogin'
        QtMocHelpers::SlotData<void()>(11, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'on_pushButton_clicked'
        QtMocHelpers::SlotData<void()>(12, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'on_bouttonPremiere_clicked'
        QtMocHelpers::SlotData<void()>(13, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'on_bouttonPrecedente_clicked'
        QtMocHelpers::SlotData<void()>(14, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'on_bouttonSuivante_clicked'
        QtMocHelpers::SlotData<void()>(15, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'on_bouttonDerniere_clicked'
        QtMocHelpers::SlotData<void()>(16, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'annulerDerniereSuppression'
        QtMocHelpers::SlotData<void()>(17, 2, QMC::AccessPrivate, QMetaType::Void),
    };
    QtMocHelpers::UintData qt_properties {
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<Inscription, qt_meta_tag_ZN11InscriptionE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject Inscription::staticMetaObject = { {
    QMetaObject::SuperData::link<QMainWindow::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN11InscriptionE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN11InscriptionE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN11InscriptionE_t>.metaTypes,
    nullptr
} };

void Inscription::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<Inscription *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->on_bouttonInscrire_clicked(); break;
        case 1: _t->on_bouttonModifier_clicked(); break;
        case 2: _t->on_bouttonEffacer_clicked(); break;
        case 3: _t->on_bouttonRecherche_clicked(); break;
        case 4: _t->on_bouttonReinitialiser_clicked(); break;
        case 5: _t->on_ligneSelectionnee((*reinterpret_cast<std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[2]))); break;
        case 6: _t->afficher_PageInscription(); break;
        case 7: _t->afficher_PageLogin(); break;
        case 8: _t->on_pushButton_clicked(); break;
        case 9: _t->on_bouttonPremiere_clicked(); break;
        case 10: _t->on_bouttonPrecedente_clicked(); break;
        case 11: _t->on_bouttonSuivante_clicked(); break;
        case 12: _t->on_bouttonDerniere_clicked(); break;
        case 13: _t->annulerDerniereSuppression(); break;
        default: ;
        }
    }
}

const QMetaObject *Inscription::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *Inscription::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN11InscriptionE_t>.strings))
        return static_cast<void*>(this);
    return QMainWindow::qt_metacast(_clname);
}

int Inscription::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QMainWindow::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 14)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 14;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 14)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 14;
    }
    return _id;
}
QT_WARNING_POP
