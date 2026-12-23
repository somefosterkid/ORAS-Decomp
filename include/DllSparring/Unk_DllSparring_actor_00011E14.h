#ifndef DLLSPARRING_UNK_DLLSPARRING_ACTOR_00011E14_H
#define DLLSPARRING_UNK_DLLSPARRING_ACTOR_00011E14_H

#include "types.h"
#include "Vec3.h"

struct Unk_DllSparring_color_00011E14 {
    f32 r;
    f32 g;
    f32 b;
    f32 a;
};

class Unk_DllSparring_owner_00011E14 {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void *v40();
};

class Unk_DllSparring_actor_00011E14 {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24(s32 a, s32 b, s32 c, s32 d);
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C(const Vec3 &rotation);
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual void v98(s32 visible);
    virtual void v9C();
    virtual void vA0(const Unk_DllSparring_color_00011E14 &color, s32 index);

    s32 m_4;
    u8 unk_8[4];
    Unk_DllSparring_owner_00011E14 *m_C;
    u8 unk_10[0xC];
    Vec3 m_1C;
    Vec3 m_28;
    Vec3 m_34;
    u8 unk_40[0x88];
    f32 m_C8;
    u8 unk_CC[4];
    Vec3 m_D0;
    Vec3 m_DC;
    u32 m_E8;
    u8 unk_EC[0x2C];
    s32 m_118;
    Vec3 m_11C;
    Vec3 m_128;
    u8 unk_134[0x1C];
    Vec3 m_150;
};

struct Unk_DllSparring_entry_00011E14 {
    u8 unk_0[8];
    f32 m_8;
    u8 unk_C[0x4C48 - 0xC];
};

struct Unk_DllSparring_table_00011E14 {
    s32 unk_0;
    Unk_DllSparring_entry_00011E14 *m_4;
};

struct Unk_DllSparring_context_00011E14 {
    s32 unk_0;
    void *m_4;
    u8 unk_8[0xC];
    Unk_DllSparring_table_00011E14 *m_14;
};

struct Unk_DllSparring_arg_00011E14 {
    u8 unk_0[8];
    s32 m_8;
    Unk_DllSparring_context_00011E14 *m_C;
};

#endif
