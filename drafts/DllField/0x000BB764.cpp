//@flags: fpreg
//! DllField:0x000BB764 sub_DllField_000BB764
#include "types.h"
#include "DllField/Unk_000BB070.h"

extern "C" s32 sub_DllField_00000328(s32 a0, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllField_00000520(Unk_000BB070_Mem *mem, u32 size);
extern "C" bool sub_DllField_000005B0(Unk_FieldUnit_0016BD7C *unit);
extern "C" Unk_FieldUnit_0016BD7C *sub_DllField_000005E8(s32 handle, s32 id);
extern "C" s32 sub_DllField_00000600(s32 a0);
extern "C" void sub_DllField_00000890(Unk_FieldUnit_0016BD7C *unit);
extern "C" Unk_000C3168_Obj *sub_DllField_00003CC8(Unk_000C3168_Src *src, Unk_000BB070_Mem *mem);
extern "C" Unk_000BB764_Part *sub_DllField_00003C90(Unk_FieldUnit_0016BD7C *unit);
extern "C" __softfp Vec4 sub_DllField_000005A0(Unk_FieldUnit_0016BD7C *unit);
extern "C" void sub_DllField_00003C98(Unk_main_struct_00441E08 *a0, s32 id, s32 a2, Unk_000BB764_Pos *pos, s32 a4);
extern "C" Unk_000BB070_Node *sub_DllField_000051C0(Unk_FieldUnit_0016BD7C *unit);

static __forceinline void SetPos(Vec4 &dst, const Vec3 &src)
{
    Vec3 v = src;
    dst.x = v.x;
    dst.z = v.y;
    dst.w = v.z;
}

static __forceinline void CopyPos(Unk_000BB764_Pos &dst, const Unk_000BB764_Place &src)
{
    Unk_000BB764_Place place = src;
    dst.m_0 = place.m_0;
    dst.m_8 = place.m_4;
}
static __forceinline bool IsUsable(Unk_FieldUnit_0016BD7C *unit)
{
    return unit && sub_DllField_000005B0(unit);
}

extern "C" __softfp Unk_000BB070 *sub_DllField_000BB764(Unk_000BB070 *self, Unk_000C3168_Src *src, s32 a2, s32 a3,
                                                        f32 a4, f32 a5, s32 id, f32 a7, f32 a8, void *mem)
{
    sub_DllField_00070CA8(self, src, a2, a3, mem);
    Unk_000BB070_Ctx *ctx = self->m_18;
    self->m_44 = ctx->m_1c->m_19c;
    self->m_60 = ctx->m_38;
    self->m_54 = a4;
    self->m_58 = a7;
    self->m_5c = a8;
    self->m_68 = a5;
    Unk_FieldUnit_0016BD7C *unit = sub_DllField_000005E8(ctx->m_38, id);
    if (unit) {
        Unk_000BB764_Part *part = sub_DllField_00003C90(unit);
        Unk_000BB764_Pos pos;
        CopyPos(pos, part->m_4);
        sub_DllField_00003C98(self->m_44, id, part->m_0, &pos, sub_DllField_00000600(self->m_18->m_24));
    }
    self->m_64 = unit;
    if (IsUsable(unit)) {
        sub_DllField_00000890(self->m_64);
        sub_DllField_000051C0(self->m_64);
        sub_DllField_00003C90(self->m_64);
        Unk_000BB070_Mem *block = self->m_28;
        sub_DllField_00000520(block, sizeof(Unk_000BB070_Mem));
        block->m_8 = self->m_2c;
        block->m_c = self->m_58;
        block->m_10 = self->m_5c;
        block->m_50 = 1;
        block->m_14 = self->m_54;
        block->m_48 = 1;
        block->m_52 = 1;
        block->m_51 = 1;
        block->m_53 = 1;
        block->m_18 = sub_DllField_000005A0(self->m_64);
        self->m_20 = sub_DllField_00003CC8(self->m_1c, block);
        self->m_20->Unk2(self->m_1c);
        self->m_50 = 0;
        sub_DllField_00000328(0x60031, 0, -1, 0);
    } else {
        self->m_50 = 3;
    }
    return self;
}
