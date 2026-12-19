#ifndef DLLGTS_UNK_DLLGTS_VTABLE_00020080_H
#define DLLGTS_UNK_DLLGTS_VTABLE_00020080_H

#include "types.h"
#include "Unk_main_RootObject.h"
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001ED88.h"

// The same layout as Unk_DllBattleMatch_vtable_0001ED88 (written by tools/g6/genfamily.py --classes:
// a family sibling's class, its functions matched with this class's values).
class Unk_DllGts_vtable_00020080 : public Unk_main_RootObject {
public:
    virtual ~Unk_DllGts_vtable_00020080();
    static void operator delete(void* p);

    void* m_unk_04;
    void* m_08;
    u32 m_c;  // +0xc, classgrow: game access sites
    u32 m_10;  // +0x10, classgrow: game access sites
    u8 unk_14[0xcd];
};

#endif
