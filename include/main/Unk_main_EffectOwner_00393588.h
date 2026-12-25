// The object that creates its Unk_main_vtable_005DDBD0 on first use (code.bin 0x00393588; names guessed).
#ifndef INCLUDE_MAIN_UNK_MAIN_EFFECTOWNER_00393588_H
#define INCLUDE_MAIN_UNK_MAIN_EFFECTOWNER_00393588_H

#include "types.h"
#include "Unk_main_vtable_005DDBD0.h"
#include "Unk_main_vtable_005DDA8C.h"  // Unk_main_HeapOwner4

struct Unk_main_EffectOwner_00393588 {
    u8 unk_0[0x80];
    s32 m_80;  // m_80..m_88 are handed to the object's setup
    s32 m_84;
    s32 m_88;
    Unk_main_vtable_005DDBD0 *m_8c;
};

#endif
