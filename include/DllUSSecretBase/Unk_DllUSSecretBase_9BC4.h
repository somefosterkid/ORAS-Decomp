#ifndef UNK_DLLUSSECRETBASE_9BC4_H
#define UNK_DLLUSSECRETBASE_9BC4_H
#include "types.h"
#include "Vec3.h"
#include "HeapNew.h"

struct Unk_DllUSSecretBase_9BC4_Owner {
    u8 pad_0[4];
    Unk_main_Heap *m_4;
};

struct Unk_DllUSSecretBase_9BC4_Rect {
    f32 m_0;
    f32 m_4;
    f32 m_8;
    f32 m_C;
};

struct Unk_DllUSSecretBase_9BC4 {
    u8 pad_0[0x74];
    u8 m_74[8];
    s32 m_7C;
    Unk_DllUSSecretBase_9BC4_Owner *m_80;
    void *m_84;
    u8 pad_88[4];
    s32 m_8C;
    u8 pad_90[4];
    s32 m_94;
    void *m_98;
    u8 pad_9C[4];
    Vec3 m_A0;
    Vec3 m_AC;
    Unk_DllUSSecretBase_9BC4_Rect m_B8;
    u8 m_C8;
    u8 pad_C9[3];
    void *m_CC;
    void *m_D0;
    u8 pad_D4[8];
    s32 *m_DC;
    u8 pad_E0[4];
    s32 m_E4;
};

struct Unk_DllUSSecretBase_9BC4_Param {
    Unk_main_Heap *m_0;
    s32 m_4;
    s32 m_8;
    s32 m_C;
    s32 m_10;
    s32 m_14;
    s32 m_18;
    f32 m_1C;
    f32 m_20;
    f32 m_24;
    f32 m_28;
    u8 pad_2C[0x18];
    u8 *m_44;
    s32 m_48;
    s32 m_4C;
    s32 m_50;
};

struct Unk_DllUSSecretBase_9BC4_Pair {
    s32 m_0;
    s32 m_4;
};

struct Unk_DllUSSecretBase_9BC4_Block {
    s32 m_0;
    Unk_DllUSSecretBase_9BC4_Pair m_4;
    s32 m_C;
    s32 m_10;
};

struct Unk_DllUSSecretBase_9BC4_Table {
    u8 pad_0[0x3C];
    s32 m_3C;
    Unk_DllUSSecretBase_9BC4_Pair m_40;
    s32 m_48;
};

struct Unk_DllUSSecretBase_9BC4_Vec : public Vec3 {
    __forceinline Unk_DllUSSecretBase_9BC4_Vec(f32 a, f32 b, f32 c) {
        x = a;
        y = b;
        z = c;
    }
};

#endif
