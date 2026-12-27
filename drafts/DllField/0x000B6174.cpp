//@flags: fpreg
//! DllField:0x000B6174 sub_DllField_000B6174
#include "types.h"
#include "MathTypes.h"
#include "DllField/Unk_000B6174.h"

extern "C" __softfp void sub_DllField_00070CA8(Unk_000B6174 *self, Unk_000B6174_Src *src, s32 a2, s32 a3, f32 a4);
extern "C" Unk_FieldUnit_0016BD7C *sub_DllField_000005E8(s32 handle, s32 id);
extern "C" Unk_000B6174_Group *sub_DllField_00003D08(Unk_FieldUnit_0016BD7C *unit);
extern "C" __softfp Unk_000B6174_Quad sub_DllField_000051D8(u32 flag, f32 x, f32 y);
extern "C" void sub_DllField_000051E0(s32 a0, s32 a1, u32 a2, u32 a3, s32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9,
                                      u32 a10, Unk_000B6174_Quad *a11, u32 a12);
extern "C" bool sub_DllField_000005B0(Unk_FieldUnit_0016BD7C *unit);
extern "C" Unk_000B6174_Data *sub_DllField_000051C0(Unk_FieldUnit_0016BD7C *unit);
extern "C" void sub_DllField_00000520(Unk_000B6174_Mem *mem, u32 size);
extern "C" s32 sub_DllField_00000620(Unk_FieldUnit_0016BD7C *unit);
extern "C" Unk_000B6174_Obj *sub_DllField_00003CC8(Unk_000B6174_Src *src, Unk_000B6174_Mem *mem);
extern "C" void sub_DllField_00000890(Unk_FieldUnit_0016BD7C *unit);
extern "C" s32 sub_DllField_00000328(s32 a0, s32 a1, s32 a2, s32 a3);

static __forceinline void SendGroup(Unk_000B6174 *self, Unk_FieldUnit_0016BD7C *unit, s32 id) {
    if (unit != 0) {
        Unk_000B6174_Group *group = sub_DllField_00003D08(unit);
        Unk_000B6174_Quad quads[3];
        for (u32 i = 0; i < 3; i++) {
            quads[i] = sub_DllField_000051D8((group->m_1c & 4) >> 2, group->m_0[i].x, group->m_0[i].y);
        }
        Unk_000B6174_Quad *quads_at = quads;
sub_DllField_000051E0(self->m_3c, id, group->m_18, (group->m_1c & 4) >> 2, 0,
                              (group->m_1c & 0x800000) >> 23, (group->m_1c << 17) >> 24, (group->m_1c << 9) >> 24,
                              (group->m_1c & 0x40) >> 6, group->m_20, group->m_1c & 3, quads_at,
                              (group->m_1c << 26) >> 29);
    }
}

static __forceinline bool IsReady(Unk_FieldUnit_0016BD7C *unit) {
    return unit != 0 && sub_DllField_000005B0(unit);
}

static __forceinline void SetPos(nw::lyt::Vec2 &dst, f32 x, f32 y) {
    dst.x = x;
    dst.y = y;
}

extern "C" __softfp Unk_000B6174 *sub_DllField_000B6174(Unk_000B6174 *self, Unk_000B6174_Src *src, s32 a2, s32 a3,
                                                         f32 a4, f32 a5, s32 id, f32 x, f32 y, f32 a9) {
    sub_DllField_00070CA8(self, src, a2, a3, a9);
    self->m_3c = self->m_18->m_1c->m_194;
    self->m_60 = self->m_18->m_38;
    self->m_54 = a4;
    self->m_68 = a5;
    s32 arg1_2 = id;
    SetPos(self->m_58, x, y);
    Unk_FieldUnit_0016BD7C *unit = sub_DllField_000005E8(self->m_18->m_38, id);
    SendGroup(self, unit, arg1_2);
    self->m_64 = unit;
    if (IsReady(unit)) {
        Unk_000B6174_Data *data = sub_DllField_000051C0(self->m_64);
        Unk_000B6174_Group *group = sub_DllField_00003D08(self->m_64);
        Unk_000B6174_Mem *mem = self->m_28;
        sub_DllField_00000520(mem, sizeof(Unk_000B6174_Mem));
        mem->m_8 = self->m_2c;
        mem->m_c.x = self->m_58.x;
        mem->m_c.y = self->m_58.y;
        mem->m_14 = self->m_54;
        mem->m_52 = 1;
        mem->m_48 = 1;
        mem->m_51 = 1;
        mem->m_53 = 1;
        if (sub_DllField_00000620(self->m_64)) mem->m_50 = 2; else mem->m_50 = 4;
        Unk_000B6174_Mem * h0 = mem;
        Unk_000B6174_Mem * mem_in = h0;
        Vec3 pos = data->m_3c;
        mem_in->m_18.x = pos.x;
        mem->m_18.z = pos.y;
        mem->m_18.w = pos.z;
        mem->m_0 = (group->m_1c << 17) >> 24;
        mem->m_1 = (group->m_1c << 9) >> 24;
        mem->m_2 = (group->m_1c & 0x40) >> 6;
        self->m_20 = sub_DllField_00003CC8(self->m_1c, mem);
        self->m_20->Unk2(self->m_1c);
        sub_DllField_00000890(self->m_64);
        sub_DllField_00000328(0x60031, 0, -1, 0);
        self->m_50 = 0;
    } else {
        self->m_50 = 1;
    }
    return self;
}
