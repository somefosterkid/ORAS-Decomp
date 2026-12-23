#ifndef DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_F654_H
#define DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_F654_H
#include "types.h"
struct Unk_main_Heap;
// Names are guesses; only offsets and sizes are from the binary.
struct Unk_DllSangoZukan_F654Obj {
    u8 m_pad00[0x28];
};
struct Unk_DllSangoZukan_F654Data {
    u8 m_pad00000[0x14F68];
    u8 m_14f68[4];
};
struct Unk_DllSangoZukan_F654Host {
    Unk_DllSangoZukan_F654Data *m_0;
};
struct Unk_DllSangoZukan_F654Self {
    u8 m_pad00[4];
    Unk_main_Heap *m_4;
    Unk_DllSangoZukan_F654Host *m_8;
    Unk_DllSangoZukan_F654Obj *m_c[7];
    Unk_DllSangoZukan_F654Obj *m_28[7];
    Unk_DllSangoZukan_F654Obj *m_44[7];
    Unk_DllSangoZukan_F654Obj *m_60[7];
    Unk_DllSangoZukan_F654Obj *m_7c[7];
    Unk_DllSangoZukan_F654Obj *m_98[7];
    Unk_DllSangoZukan_F654Obj *m_b4[7];
    u8 m_pad_d0[0xE0 - 0xD0];
    u8 m_e0;
    u8 m_e1;
};
#endif
