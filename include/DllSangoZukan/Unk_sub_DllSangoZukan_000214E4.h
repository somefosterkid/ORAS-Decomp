#ifndef INCLUDE_UNK_SUB_DLLSANGOZUKAN_000214E4_H
#define INCLUDE_UNK_SUB_DLLSANGOZUKAN_000214E4_H
#include "types.h"
#include "HeapNew.h"

// 0x18 bytes, built by sub_DllSangoZukan_00000870
struct Unk_DllSangoZukan_214E4_Res {
    u8 pad_0[4];
    Unk_main_Heap *m_4;
    u8 pad_8[0x10];
};

// 0x2c bytes, built by sub_DllSangoZukan_00000880
struct Unk_DllSangoZukan_214E4_View {
    u8 pad_0[0x2c];
};

// 0x24 bytes, built by sub_DllSangoZukan_000179FC
struct Unk_DllSangoZukan_214E4_Menu {
    u8 pad_0[0x24];
};

struct Unk_DllSangoZukan_214E4_Slot {
    u8 pad_0[4];
    Unk_DllSangoZukan_214E4_Res *m_4;
    Unk_DllSangoZukan_214E4_View *m_8;
};

struct Unk_DllSangoZukan_214E4_Data {
    u8 pad_0[0x13140];
    u8 m_13140;
};

struct Unk_DllSangoZukan_214E4_Holder {
    Unk_DllSangoZukan_214E4_Data *m_0;
};

struct Unk_DllSangoZukan_214E4_App {
    u8 pad_0[0x10];
    Unk_DllSangoZukan_214E4_Holder *m_10;
    u8 pad_14[0xc];
    void *m_20;
    u8 pad_24[0x24];
    Unk_DllSangoZukan_214E4_Slot *m_48;
    u8 pad_4c[0xbb8];
    u32 m_c04;
};

struct Unk_DllSangoZukan_214E4_Params {
    Unk_main_Heap *m_0;
    void *m_4;
    void *m_8;
    f32 m_c;
    bool m_10;
    void *m_14;
    s32 m_18;
};

struct Unk_sub_DllSangoZukan_000214E4 {
    u8 pad_0[8];
    Unk_main_Heap *m_8;
    void *m_c;
    void *m_10;
    f32 m_14;
    Unk_DllSangoZukan_214E4_App *m_18;
    u8 pad_1c[0x614];
    Unk_DllSangoZukan_214E4_Menu *m_630;
    u8 pad_634[4];
    s32 m_638;
    u8 pad_63c[0x24];
    u32 m_660;
    s32 m_664;

    void SetState(u32 state) {
        m_660 = state;
        m_664 = 0;
    }
};
#endif
