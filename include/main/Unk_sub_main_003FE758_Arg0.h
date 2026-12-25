// per-function layout: fields at the offsets the code touches, pads between (g6t107 landlint)
#ifndef INCLUDE_UNK_SUB_MAIN_003FE758_ARG0_H
#define INCLUDE_UNK_SUB_MAIN_003FE758_ARG0_H

#include "types.h"
#include "proto/sub_001235A8.h"
#include "main/Unk_sub_main_003FE758_temp_r0.h"

// request block at +0x24
struct Unk_sub_main_003FE758_Info {
    u8 m_0;
    s32 m_4;
    u8 pad_8[0x8];
    s32 m_10;
    u8 pad_14[0x2];
    u16 m_16;
    s32 m_18;
};

// entry a window is made for (kept at +0x10; its halfword at +0xc is copied to +0x96)
struct Unk_sub_main_003FE758_Entry {
    u8 unk_0[0xc];
    u16 m_c;
};

struct Unk_sub_main_003FE758_Arg0 {
    static void *operator new(__typeof__(sizeof(0)) size, Unk_main_Heap *heap) throw() { return sub_001235A8(size, heap); }
    Unk_sub_main_003FE758_Arg0(void *a1, Unk_main_Heap *heap, u32 size);  // code.bin 0x003FE6AC
    ~Unk_sub_main_003FE758_Arg0();  // code.bin 0x003FE758 (returns this)
    u8 pad_0[0xc];
    void *m_c;                            // +0xc
    Unk_sub_main_003FE758_Entry *m_10;    // +0x10
    s32 m_14;
    u8 pad_18[0xc];
    Unk_sub_main_003FE758_Info m_24;
    u8 pad_40[0x4];
    f32 m_44;
    f32 m_48;
    f32 m_4c;
    f32 m_50;
    f32 m_54;
    f32 m_58;
    f32 m_5c;
    f32 m_60;
    f32 m_64;
    f32 m_68;
    f32 m_6c;
    f32 m_70;
    u8 pad_74[0x22];
    u16 m_96;
    u8 pad_98[0x9c];
    Unk_sub_main_003FE758_temp_r0 *m_134;
    u8 pad_138[8];
    u8 m_140;
    u8 pad_141[7];
    u8 m_148;
    u8 m_149;
    u8 pad_14a[0x1e];  // the allocation asks for 0x168 bytes
    void SetEntry(Unk_sub_main_003FE758_Entry *entry) {
        m_10 = entry;
        if (entry != 0) {
            m_96 = entry->m_c;
        }
    }
};

// the object windows are made from (sub_main_003FE7C0)
struct Unk_sub_main_003FE758_Screen {
    u8 unk_0[0x28];
    void *m_28;
};
struct Unk_sub_main_003FE758_Root {
    u8 unk_0[0x1c];
    Unk_sub_main_003FE758_Screen *m_1c;
};
struct Unk_sub_main_003FE758_Factory {
    u8 unk_0[8];
    Unk_main_Heap *m_8;
    Unk_sub_main_003FE758_Root *m_c;
    u8 unk_10[0x28];
    u16 m_38;
    u8 unk_3a[0x2e];
    u8 m_68;
    u8 m_69;
};

#endif
