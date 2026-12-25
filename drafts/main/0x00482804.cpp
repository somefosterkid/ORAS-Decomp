//@flags: fpreg
//! 0x00482804 sub_main_00482804
#include "types.h"
#include "Vec3.h"
#include "main/Unk_sub_main_00482804.h"

extern "C" void *sub_main_001235A8(u32 size);
extern "C" Unk_Node_00482804 *sub_main_0037858C(void *mem);
extern "C" Unk_Node_00482804 *sub_main_00394A44(void *mem);
extern "C" void sub_main_004CE4D8(void *src, s32 a1, s32 a2, u8 *out);
extern "C" u32 sub_main_004CC84C(u8 *data, s32 index);
extern "C" void sub_main_00393318(Unk_Node_00482804 *node, s32 a1, s32 a2, s32 a3, s32 a4);

static __forceinline Unk_Node_00482804 *CreateNode(s32 kind)
{
    if (kind != 0) {
        void *mem = sub_main_001235A8(sizeof(Unk_Node_00482804_B0));
        return mem != 0 ? sub_main_0037858C(mem) : 0;
    }
    void *mem = sub_main_001235A8(sizeof(Unk_Node_00482804_90));
    return mem != 0 ? sub_main_00394A44(mem) : 0;
}

static __forceinline void Piece1(Unk_sub_main_00482804 *self) { self->m_1c = Vec3Init(0.0f, 0.0f, 0.0f); self->m_28 = Vec3Init(0.0f, 0.0f, 0.0f); }
extern "C" __softfp void sub_main_00482804(Unk_sub_main_00482804 *self, s32 unused, s32 a, s32 b, f32 rate,
                                           s32 kind, s32 id, void *src)
{
    self->m_8 = a;
    self->m_c = b;
    Unk_NodeParam_00482804 param;
    param.m_4 = 0;
    param.m_8 = 0;
    param.m_0 = 1;
    self->m_10 = CreateNode(kind);
    self->m_10->vf11(a, kind, id, 0, &param);
    void * src_in = src;
    self->m_14 = kind;
    self->m_18 = rate;
    self->m_78 = src_in;
    self->m_74 = id;
    if (self->m_78 != 0) {
        sub_main_004CE4D8(src_in, 1, 0, self->m_7c);
        self->m_a0 = sub_main_004CC84C(self->m_7c, 0);
    }
    self->m_a1 = 0;
    self->m_a4 = 1.0f;
    self->m_a8 = 0;
    self->m_ac = 0;
    self->m_b0 = 1.0f;
    Piece1(self);
    self->m_34 = Vec3Init(1.0f, 1.0f, 1.0f);
    self->m_71 = 0;
    sub_main_00393318(self->m_10, a, id, 0, -1);
    self->m_0 = 1;
}
