#ifndef DLLBATTLEMATCH_UNK_DLLBATTLEMATCH_VTABLE_0001EED0_H
#define DLLBATTLEMATCH_UNK_DLLBATTLEMATCH_VTABLE_0001EED0_H

#include "types.h"
#include "Unk_Deletable.h"

// Unknown class: owns a polymorphic object at +0x1C, deleted by the destructor.
class Unk_DllBattleMatch_vtable_0001EED0 {
public:
    virtual ~Unk_DllBattleMatch_vtable_0001EED0();

    void *m_4;  // +0x4, classgrow: game access sites
    void *m_8;  // +0x8, classgrow: game access sites  // fieldinfer: was u32, 3 fn (asm)
    u8 m_unk_C[0x8];
    u32 m_14;  // +0x14, classgrow: game access sites
    u8 m_unk_18[0x4];
    Unk_Deletable* m_owned1C;
    u8 unk_20[0x8];
    void *m_28;  // +0x28, classgrow: game access sites
};

#endif
