#ifndef DLLFIELD_UNK_DLLFIELD_LOAD55BB8_H
#define DLLFIELD_UNK_DLLFIELD_LOAD55BB8_H
#include "types.h"
#include "Vec3.h"
#include "HeapNew.h"
// Records of the field script handler at DllField 0x00055BB8. Guessed names and layouts; only the offsets are the game's.

// the heap as this handler uses it: slot 13 (+0x34) gives the alignment stored in the load request
struct Unk_Heap55BB8 : public Unk_main_Heap {
    virtual int vf13();
};
struct Unk_Msg55BB8;
struct Unk_Fx55BB8;
struct Unk_Obj0C55BB8;
struct Unk_Obj94_55BB8;
struct Unk_Obj28_55BB8;
struct Unk_Obj19C55BB8;
struct Unk_Pos55BB8 {
    f32 x;
    f32 y;
};
struct Unk_Key55BB8 {
    u32 m_0;
    u32 m_4;
};
struct Unk_Anim55BB8 {
    u8 m_pad0[4];
    u16 m_step;             // +0x04
    u8 m_pad6[0x2C - 6];
    Unk_Key55BB8 m_2c;      // +0x2C
};
struct Unk_Owner55BB8 {
    u8 m_pad0[0x90];
    Unk_Anim55BB8 *m_90;
};
struct Unk_Self55BB8 {
    u8 m_pad0[0x44];
    Unk_Owner55BB8 *m_44;
};
struct Unk_Dev55BB8 {
    u8 m_pad0[0xAE4];
    u32 m_ae4;
};
struct Unk_Mgr55BB8 {
    u8 m_pad0[0x100];
    Unk_Dev55BB8 *m_100;
    u8 m_pad104[0x19C - 0x104];
    Unk_Obj19C55BB8 *m_19c;
};
struct Unk_Field55BB8 {
    u8 m_pad0[0x48];
    Unk_Mgr55BB8 *m_48;
};
struct Unk_Work55BB8 {
    Unk_Obj0C55BB8 *m_0;
    Unk_Obj94_55BB8 *m_4;
    Unk_Obj28_55BB8 *m_8;
    union {
        u32 m_cWord;
        u8 m_c;
    };
    Unk_Msg55BB8 *m_10;
    Unk_Work55BB8() {
        m_0 = 0;
        m_4 = 0;
        m_8 = 0;
        m_cWord = 0;
        m_10 = 0;
    }
};
struct Unk_Src55BB8 {
    u8 m_pad0[4];
    Unk_Msg55BB8 *m_4;
};
struct Unk_Buf55BB8 {
    Unk_Src55BB8 *m_0;
    u8 m_pad4[0xC - 4];
    Unk_Work55BB8 *m_c;
};
struct Unk_World55BB8 {
    u8 m_pad0[0x88];
    Unk_Buf55BB8 m_88;
};
struct Unk_Sys55BB8 {
    u8 m_pad0[0xC];
    Unk_Field55BB8 *m_c;
    u8 m_pad10[0x1C - 0x10];
    Unk_World55BB8 *m_1c;
};
// the 0x68-byte parameter block, copied from the defaults in the module's data
struct Unk_Param55BB8 {
    Unk_main_Heap *m_0;
    Unk_main_Heap *m_4;
    Unk_Obj0C55BB8 *m_8;
    u32 m_c;
    u32 m_10;
    u32 m_14;
    u32 m_18;
    Vec3 m_1c;
    f32 m_28;
    f32 m_2c;
    Vec3 m_30;
    u32 m_3c[3];
    u8 m_48;
    Unk_Pos55BB8 m_4c;
    u8 m_54;
    u32 m_58;
    s32 m_5c;
    u32 m_60;
    u32 m_64;
};
struct Unk_Req55BB8 {
    u8 m_0;
    Unk_Key55BB8 m_4;
    u8 m_c;
    int m_10;
    u32 m_14;
    Unk_main_Heap *m_18;
    u32 m_1c;
    Unk_Msg55BB8 **m_20;
    u32 m_24;
    Unk_Req55BB8(u8 type, const Unk_Key55BB8 &key) {
        m_0 = type;
        m_c = 0;
        m_10 = 0;
        m_14 = 0;
        m_18 = 0;
        m_1c = 0;
        m_20 = 0;
        m_24 = 0;
        m_4 = key;
    }
};
#endif
