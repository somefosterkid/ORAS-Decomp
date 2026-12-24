#ifndef INCLUDE_UNK_SUB_DLLPSSCHARAMENU_00001450_H
#define INCLUDE_UNK_SUB_DLLPSSCHARAMENU_00001450_H
#include "types.h"
#if !defined(__ARMCC_VERSION) && !defined(__value_in_regs)
#define __value_in_regs
#endif
struct Unk_DllField_vtable_00107604;
struct Unk_sub_DllPssCharaMenu_00001450_78 {
    u8 pad_0[0x4];
    void *m_4;
};
struct Unk_sub_DllPssCharaMenu_00001450_Arg0 {
    u8 pad_0[0x5c];
    void *m_5c;
    u8 pad_60[0x78 - 0x60];
    Unk_sub_DllPssCharaMenu_00001450_78 *m_78;
    s32 m_7c;
    u8 pad_80[0x88 - 0x80];
    void *m_88;
    Unk_DllField_vtable_00107604 *m_8c;
    u8 pad_90[0x94 - 0x90];
    f32 m_94;
    u8 pad_98[0x9c - 0x98];
    f32 m_9c;
    u8 pad_a0[0xa4 - 0xa0];
    s32 m_a4;
    s32 m_a8;
};
struct Unk_sub_DllPssCharaMenu_00001450_Buf {
    u32 unk_0[3];
};
struct Unk_sub_DllPssCharaMenu_00001450_Entry {
    u32 m_0;
    u32 unk_4;
    u64 m_8;
};
union Unk_sub_DllPssCharaMenu_00001450_Text {
    u16 m_chars[24];
    u32 m_words[12];
};
struct Unk_sub_DllPssCharaMenu_00001450_DivMod {
    u64 m_quot;
    u64 m_rem;
};
#endif
