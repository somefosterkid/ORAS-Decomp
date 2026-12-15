#ifndef DLLFIELDEVENTSECRETBASEOTHERSBASEPC_UNK_DLLFIELDEVENTSECRETBASEOTHERSBASEPC_VTABLE_000020F0_H
#define DLLFIELDEVENTSECRETBASEOTHERSBASEPC_UNK_DLLFIELDEVENTSECRETBASEOTHERSBASEPC_VTABLE_000020F0_H

#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllFieldEventSecretBaseOthersBasePc_vtable_000020F0 {
    Unk_DllFieldEventSecretBaseOthersBasePc_vtable_000020F0();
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
    u32 m_value1C;
};

#endif
