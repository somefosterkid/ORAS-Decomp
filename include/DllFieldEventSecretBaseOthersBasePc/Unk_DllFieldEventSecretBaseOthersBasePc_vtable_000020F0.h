#ifndef DLLFIELDEVENTSECRETBASEOTHERSBASEPC_UNK_DLLFIELDEVENTSECRETBASEOTHERSBASEPC_VTABLE_000020F0_H
#define DLLFIELDEVENTSECRETBASEOTHERSBASEPC_UNK_DLLFIELDEVENTSECRETBASEOTHERSBASEPC_VTABLE_000020F0_H

#include "types.h"
#include "Unk_SubWindowContext.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllFieldEventSecretBaseOthersBasePc_vtable_000020F0 {
    explicit Unk_DllFieldEventSecretBaseOthersBasePc_vtable_000020F0(Unk_SubWindowField *field) : m_value4(0), m_value8(0), m_valueC(0), m_value10(0), m_allocation(0), m_value18(0), m_value1C(field), m_flag20(0) {}
    virtual ~Unk_DllFieldEventSecretBaseOthersBasePc_vtable_000020F0();
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4() {}
    virtual u32 vf5() = 0;
    u32 m_value4;
    u8 m_value8;
    u8 unk_9[3];
    u32 m_valueC;
    u32 m_value10;
    void* m_allocation;
    u32 m_value18;
    Unk_SubWindowField *m_value1C;  // the field the window runs in
    u8 m_flag20;   // +0x20: nonzero = already finished (read first in the update slot); set by the base before the derived vtable
};

#endif
