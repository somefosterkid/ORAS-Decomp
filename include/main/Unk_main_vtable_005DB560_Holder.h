#ifndef INCLUDE_MAIN_UNK_MAIN_VTABLE_005DB560_HOLDER_H
#define INCLUDE_MAIN_UNK_MAIN_VTABLE_005DB560_HOLDER_H

#include "types.h"
#include "types.h"
#include "main/Unk_main_vtable_005DB560_Slot.h"

class Unk_main_vtable_005DB560_Holder {
public:
    ~Unk_main_vtable_005DB560_Holder() {
        Unk_main_vtable_005DB560_Slot *p = m_Slot;
        if (p != 0 && m_IsOwned) {
            p->vf0();
            p->m_4->vf3(p);
        }
    }
    Unk_main_vtable_005DB560_Slot *m_Slot;   // +0x0
    bool m_IsOwned;                          // +0x4
};

#endif
