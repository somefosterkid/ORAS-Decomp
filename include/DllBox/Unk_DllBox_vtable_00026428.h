#ifndef DLLBOX_UNK_DLLBOX_VTABLE_00026428_H
#define DLLBOX_UNK_DLLBOX_VTABLE_00026428_H

#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllBox_Source;
void f_DllBox_00000298(void* allocation);

struct Unk_DllBox_vtable_00026428 {
    Unk_DllBox_vtable_00026428();
    virtual ~Unk_DllBox_vtable_00026428();
    virtual u32 vf2(Unk_DllBox_Source* source) = 0;
    virtual u32 vf3(void* arg) = 0;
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
