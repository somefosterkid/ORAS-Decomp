#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_9E060_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_9E060_H
#include "types.h"
#include "HeapNew.h"

// names are placeholders; offsets are the game's
struct Unk_DllField_9E060_Model {
    u8 m_0[0xC];
    u16 m_c;
};
struct Unk_DllField_9E060_Info {
    u8 m_0[0x10];
    s32 m_10;
    u8 m_14[0x28 - 0x14];
    Unk_DllField_9E060_Model *m_28;
    s32 m_2c;
};
struct Unk_DllField_9E060_Owner {
    u8 m_0[0x1C];
    Unk_DllField_9E060_Info *m_1c;
};
struct Unk_DllField_9E060_Args {
    u8 m_0[0xC];
    Unk_main_Heap *m_c;
    Unk_main_Heap *m_10;
    s32 m_14;
    u8 m_18[4];
    s32 m_1c;
    s32 m_20;
    s32 m_24;
    u8 m_28[4];
    s32 m_2c;
    u8 m_30[4];
    s32 m_34;
    s32 m_38;
    u8 m_3c[4];
    s32 m_40;
};
// the 0xC byte object made on each child heap
struct Unk_DllField_9E060_Sub {
    u32 m_0[3];
};
struct Unk_DllField_9E060_Pair {
    s32 x;
    s32 y;
};
struct Unk_DllField_9E060_Range {
    Unk_DllField_9E060_Pair m_0;
    Unk_DllField_9E060_Pair m_8;
};
struct Unk_DllField_9E060_Sizes {
    u32 m_0;
    u32 m_4;
    u32 m_8;
};
struct Unk_DllField_9E060_Entry {
    u8 m_0[0x24];
    Unk_DllField_9E060_Sizes m_24;
};
struct Unk_DllField_9E060_Data {
    u8 m_0[0x48];
    Unk_DllField_9E060_Pair m_48[8];
    u8 m_88[0x10C - 0x88];
    Unk_DllField_9E060_Entry m_10c[13];
};
struct Unk_DllField_9E060 {
    Unk_DllField_9E060_Args *m_0;
    Unk_main_Heap *m_4;
    Unk_main_Heap *m_8;
    s32 m_c;
    Unk_main_Heap *m_10;
    s32 m_14;
    s32 m_18;
    Unk_main_Heap *m_1c;
    Unk_main_Heap *m_20;
    s32 m_24;
    s32 m_28;
    s32 m_2c;
    s32 m_30;
    s32 m_34;
    s32 m_38;
    Unk_main_Heap *m_3c;
    Unk_main_Heap *m_40;
    Unk_DllField_9E060_Sub *m_44;
    Unk_DllField_9E060_Sub *m_48;
    Unk_main_Heap *m_4c;
    Unk_main_Heap *m_50;
    Unk_DllField_9E060_Sub *m_54;
    Unk_DllField_9E060_Sub *m_58;
    u8 m_5c;
    u8 m_5d;
    Unk_DllField_9E060_Owner *m_60;
    s32 m_64;
    s32 m_68;
    Unk_DllField_9E060_Range m_6c[7];
    u8 m_dc[0xE8 - 0xDC];
    s32 m_e8;
    s32 m_ec;
    u16 m_f0;
    Unk_DllField_9E060_Model *m_f4;
    s16 m_f8;
    s32 m_fc;
    u8 m_100[0x160 - 0x100];
    s32 m_160;
    u8 m_164[0x178 - 0x164];
    s32 m_178;
    s32 m_17c;
    s32 m_180;
    f32 m_184;
    f32 m_188;
    s32 m_18c;
    f32 m_190;
    f32 m_194;
    f32 m_198;
    u8 m_19c[4];
    s32 m_1a0;
    s32 m_1a4;
    s32 m_1a8[4];
    s32 m_1b8[4];
    s32 m_1c8;
    u8 m_1cc[0x1D8 - 0x1CC];
    s32 m_1d8;
    u8 m_1dc;
    u8 m_1dd;
    f32 m_1e0;
    f32 m_1e4;
    f32 m_1e8;
    f32 m_1ec;
    s32 m_1f0;
    s32 m_1f4;
    s32 m_1f8;
};
extern "C" Unk_DllField_9E060_Data data_DllField_000F1000;
#endif
