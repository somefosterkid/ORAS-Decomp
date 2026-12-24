#ifndef MAIN_UNK_004B6468_H
#define MAIN_UNK_004B6468_H

#include "types.h"

struct Unk_004B6468_Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_004B6468_Transform {
    f32 m_mtx[3][4];
    Unk_004B6468_Vec3 m_scale;
    u32 m_flags;
};

struct Unk_004B6468_TypeInfo {
    const Unk_004B6468_TypeInfo *m_parent;
};

class Unk_004B6468_Anim {
public:
    virtual void Unk_v0();
    virtual void Unk_v1();
    virtual const Unk_004B6468_TypeInfo *GetRuntimeTypeInfo() const;
    virtual void Unk_v3();
    virtual void Unk_v4();
    virtual void Unk_v5();
    virtual const void *GetResult(Unk_004B6468_Transform *result, s32 memberIndex);

    u8 m_4[0x57];
    u8 m_5b;
    u8 m_5c;
    u8 m_5d;
};

class Unk_004B6468_BlendOp {
public:
    virtual void Unk_v0();
    virtual void Unk_v1();
    virtual bool Blend(Unk_004B6468_Transform *dst, s32 unk, const void *src, const Unk_004B6468_Vec3 *weight);
    virtual bool PostBlend(Unk_004B6468_Transform *dst, s32 unk);

    u8 m_4;
    u8 m_5;
};

struct Unk_004B6468_ResNode {
    u32 m_ref;
    u16 m_left;
    u16 m_right;
    s32 m_name;
    s32 m_data;
};

struct Unk_004B6468_ResDic {
    u32 m_magic;
    u32 m_length;
    u32 m_count;
    Unk_004B6468_ResNode m_nodes[1];
};

struct Unk_004B6468_ResAnim {
    u8 m_0[0x14];
    s32 m_memberDic;
};

struct Unk_004B6468_ResMember {
    u8 m_0[0xc];
    s32 m_blendOpIndex;
};

struct Unk_004B6468_Binding {
    u8 m_0[8];
    Unk_004B6468_ResAnim *m_resAnim;
    u8 m_c[4];
    Unk_004B6468_BlendOp **m_blendOps;
};

struct Unk_004B6468_Blender {
    u8 m_0[8];
    Unk_004B6468_Binding *m_binding;
    u8 m_c[8];
    Unk_004B6468_Anim **m_begin;
    Unk_004B6468_Anim **m_end;
    u8 m_1c[8];
    f32 *m_weights;
};

#endif
