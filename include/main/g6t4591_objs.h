// Objects of one landing batch (0x001EF33C..0x0033CA4C); no class known, names are offsets.
#ifndef INCLUDE_MAIN_G6T4591_OBJS_H
#define INCLUDE_MAIN_G6T4591_OBJS_H
#include "types.h"
#include "proto/sub_001235A8.h"

struct Unk_main_001EF33C {
    u8 unk_0[8];
    s64 m_8, m_10, m_18;
    u8 unk_20[0x50];
    s64 m_70, m_78;
    u8 unk_80[0x20];
    s64 m_A0, m_A8, m_B0;
    u8 unk_B8[8];
    s64 m_C0, m_C8, m_D0, m_D8, m_E0;
};

struct Unk_main_001F0558_Buf {
    virtual ~Unk_main_001F0558_Buf();
    u8 unk_4[0xc];
};
struct Unk_main_001F0558_Slot {
    static void* operator new(size_t size, Unk_main_Heap* heap) throw() { return sub_001235A8(size, heap); }
    Unk_main_001F0558_Slot() {
        m_4 = 0;
        m_0 = -1;
        m_8 = 0;
        m_C = 0;
        m_10 = 0;
    }
    s32 m_0, m_4, m_8, m_C, m_10;
};
struct Unk_main_001F0558 {
    s64 m_0;
    u8 unk_8[0x18];
    s32 m_20;
    u8 unk_24[4];
    Unk_main_001F0558_Buf* m_28;
    Unk_main_001F0558_Buf* m_2C;
    Unk_main_001F0558_Slot* m_30;
};

struct Unk_main_001F38BC {
    void* m_0;
    s32 m_4, m_8;
    u8 unk_C[2];
    u8 m_E[0x87E];
    u8* m_88C;
    s32 m_890, m_894;
    u8 unk_898[4];
    s32 m_89C, m_8A0;
    s16 m_8A4;
    s8 m_8A6, m_8A7;
};

struct Unk_main_001F393C {
    void* m_0;
    s32 m_4, m_8;
    s16 m_C;
    s8 m_E, m_F;
};

struct Unk_main_001F3A28 {
    void* m_0;
    s32 m_4, m_8;
    u8* m_C;
    s32 m_10, m_14;
    s16 m_18;
    s8 m_1A, m_1B, m_1C, m_1D;
    u8 unk_1E[2];
    u8 m_20[1];
};

struct Unk_main_002BE84C {
    u8 unk_0[0x2EC8];
    u16 m_2EC8;
    u16 m_2ECA;
    u8 unk_2ECC[5];
    u8 m_2ED1;
    u8 unk_2ED2[0x101E];
    s8 m_3EF0;
};

struct Unk_main_LytHolder;
struct Unk_main_0033CA4C {
    u8 unk_0[0x5C];
    Unk_main_LytHolder* m_5C;
};

// sub_main_002BB438 searches this one
struct Unk_main_002BB438 {
    u8 unk_0[0x70];
    u16 m_70[0x10];
};

extern "C" u8 data_00695820[];
extern "C" const u32 data_0057C214[][2];

#endif
