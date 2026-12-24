#ifndef G6_UNK_DLLSANGOZUKAN_2A5E8_H
#define G6_UNK_DLLSANGOZUKAN_2A5E8_H
#include "types.h"

struct Unk_DllSangoZukan_Req2A5E8 {
    u16 m_id;
    u8 m_index;
    u8 m_mode;
    u8 m_loop;
    u8 m_05;
    u8 m_pad06[2];
    u32 m_heap;
};

struct Unk_DllSangoZukan_TexInfo2A5E8 {
    u32 m_0;
    u32 m_4;
    u16 m_8;
    u16 m_a;
    u16 m_c;
    u16 m_e;
    u8 m_10;
};

struct Unk_DllSangoZukan_TexMapFields2A5E8 {
    u32 m_0;
    u32 m_4;
    u16 m_8;
    u16 m_a;
    u16 m_c;
    u16 m_e;
    u32 m_10_0 : 8;
    u32 m_format : 4;
    u32 m_10_12 : 20;
    f32 m_14[3];
};

union Unk_DllSangoZukan_TexMap2A5E8 {
    f32 m_raw[8];
    Unk_DllSangoZukan_TexMapFields2A5E8 m_f;
};

struct Unk_DllSangoZukan_Material2A5E8 {
    u8 m_pad0[0x30];
    u32 m_30;
    u8 m_pad34[0x19];
    u8 m_4d;
};

class Unk_DllSangoZukan_Pane2A5E8 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual u32 GetMaterialNum();
    virtual Unk_DllSangoZukan_Material2A5E8 *GetMaterial(u32 index);
};

struct Unk_DllSangoZukan_Arc2A5E8 {
    u8 m_pad0[0x4];
    u8 m_4;
    u8 m_pad5[0xf];
    void *m_14;
    const u8 *m_18;
    u32 m_1c;
    u32 m_20;
    u8 m_pad24[0x8];
    u32 m_2c;
};

struct Unk_DllSangoZukan_Anim2A5E8 {
    u8 m_pad0[0x10];
    Unk_DllSangoZukan_Arc2A5E8 *m_10;
};

struct Unk_DllSangoZukan_File2A5E8 {
    u32 m_0;
    u32 m_4;
    u32 m_8;
};

#endif
