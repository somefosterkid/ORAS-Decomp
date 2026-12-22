// hierbase (g6t925): primary base known only from RTTI (btl::app::IWazaList). No vtable of its own in the game (armcc
// stores no vptr for an abstract base), so its 7 slots are the smallest vtable of its 2 derived classes
// (tools/g6/fhier.py, evidence: shared); each slot is declared as most derived headers declare it, '= 0' where
// no derived class inherits the base's own function. Data members are still declared in the derived classes.
#ifndef INCLUDE_IFACE_UNK_IFACE_BTL_APP_IWAZALIST_H
#define INCLUDE_IFACE_UNK_IFACE_BTL_APP_IWAZALIST_H

#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5E8C.h"

class Unk_iface_btl_app_IWazaList : public Unk_DllBattle_vtable_000E5E8C {
public:
    virtual ~Unk_iface_btl_app_IWazaList() {}  // slots 0,1
    virtual void vf2() = 0;  // slot 2
    virtual void vf3() = 0;  // slot 3
    virtual void vf4(u32 a1) = 0;  // slot 4
    virtual void vf5(u32 a1, u32 a2, u32 a3);  // slot 5
    virtual void vf6(u32 a1) = 0;  // slot 6
};

#endif
