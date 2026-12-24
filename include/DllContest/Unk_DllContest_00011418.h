#ifndef DLLCONTEST_UNK_DLLCONTEST_00011418_H
#define DLLCONTEST_UNK_DLLCONTEST_00011418_H
#include "types.h"
#include "Vec3.h"

// Heap object: only the virtual slot at 0x34 is used here.
struct Unk_DllContest_11418_Heap {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void *vf34();
};

struct Unk_DllContest_11418_App {
    u8 unk_00[0x1C];
    Unk_DllContest_11418_Heap *m_1C;
    void *m_20;
    u8 unk_24[0x1E0 - 0x24];
    s32 m_1E0;
    s32 m_1E4;
    s32 m_1E8;
    u8 unk_1EC[0x2B8 - 0x1EC];
    void *m_2B8;
};

struct Unk_DllContest_11418_Res {
    u8 unk_000[0x9B8];
    void *m_9B8;
};

struct Unk_DllContest_11418_Inner {
    u8 unk_000[0x6C];
    void *m_6C;
    u8 unk_070[0x80 - 0x70];
    void *m_80;
    u8 unk_084[0x190 - 0x84];
    Unk_DllContest_11418_Res *m_190;
};

struct Unk_DllContest_11418_Scene {
    u8 unk_00[0x1C];
    Unk_DllContest_11418_Inner *m_1C;
};

struct Unk_DllContest_11418_List {
    Unk_DllContest_11418_List(Unk_DllContest_11418_App *app) : m_04(app) {
        m_08[0] = 0;
        m_08[1] = 0;
        m_08[2] = 0;
        m_14 = 0;
        m_18 = 0;
        m_1C = 0;
        m_14 = m_04->m_1E8;
        m_18 = m_04->m_1E0;
        m_1C = m_04->m_1E4;
    }
    virtual void vf00();
    virtual void vf04();

    Unk_DllContest_11418_App *m_04;
    void *m_08[3];
    s32 m_14;
    s32 m_18;
    s32 m_1C;
};

// 0x78-byte object, built on the stack and on the heap.
struct Unk_DllContest_11418_Msg {
    virtual void vf00();
    virtual void vf04();
    u8 unk_04[0x74];
};

struct Unk_DllContest_11418_Holder {
    u32 unk_00;
    void *m_04;
    void *m_08;
    u8 unk_0C[0xB0 - 0x0C];
};

struct Unk_DllContest_11418_Desc {
    s32 m_00;
    s32 m_04;
    Vec3 m_08;
    f32 m_14;
    f32 m_18;
    Vec3 m_1C;
    s32 m_28[5];
    s32 m_3C;
    s32 m_40;
};

struct Unk_DllContest_11418_Entry {
    s32 m_00;
    s32 m_04;
    s32 m_08;
    s32 m_0C;
    s32 m_10;
};

struct Unk_DllContest_11418_Self {
    u32 unk_000;
    Unk_DllContest_11418_App *m_004;
    u32 unk_008;
    Unk_DllContest_11418_Scene *m_00C;
    Unk_DllContest_11418_List *m_010;
    Unk_DllContest_11418_Holder *m_014;
    Unk_DllContest_11418_Holder *m_018;
    Unk_DllContest_11418_Holder *m_01C;
    void *m_020;
    void *m_024;
    u8 m_028;
    void *m_02C;
    void *m_030;
    void *m_034;
    u8 unk_038[0x230 - 0x38];
    s32 m_230;
    s32 m_234[5];
    s32 m_248;
    u32 unk_24C;
    s32 m_250;
    u8 unk_254[0x2B4 - 0x254];
    void *m_2B4;
    u8 unk_2B8[0x2C8 - 0x2B8];
    s32 m_2C8;
};
#endif
