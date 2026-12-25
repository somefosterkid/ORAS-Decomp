//! DllField:0x000BBC2C sub_DllField_000BBC2C
#include "types.h"
#define sub_DllField_00070CA8 sub_DllField_00070CA8_unused
#include "DllField/Unk_000BBC2C.h"
#undef sub_DllField_00070CA8

extern "C" __softfp void sub_DllField_00070CA8(Unk_FieldBase_00070CA8 *self, s32 a1, s32 a2, s32 a3, f32 a4);
extern "C" u32 sub_DllField_000005B8(s32 handle);
extern "C" s32 sub_DllField_000005B0(s32 handle);
extern "C" s32 sub_DllField_000022A0(u8 kind);
extern "C" Unk_000BBC2C_Iface *sub_DllField_00003B98(Unk_000C3168_Src *src, Unk_000BBC2C_Alt *alt);
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" __softfp Unk_000BBC2C *sub_DllField_000BBC2C(Unk_000BBC2C *self, s32 a1, s32 a2, s32 a3, f32 f44, f32 f54,                                                        f32 f58, f32 posX, f32 posY, f32 a9, f32 x, f32 y, f32 z, f32 w) {
    f32 a9_c = a9;
    u8 *self_t = (u8 *)self;
    Unk_000C3168_Mem *mem;
    Unk_000BBC2C_Alt *alt;
    Unk_000BBC2C_Ctx *ctx;
    f32 f58_in;
    f32 w_in;
    f32 y_in;
    s32 m38;
    s32 unit;
    s32 ready;
    sub_DllField_00070CA8(self, a1, a2, a3, a9_c);
    ctx = self->m_18;
    self->m_3c = ctx->m_40;
    f58_in = f58;
    self->m_40 = ctx->m_1c->m_0->m_15394;
    self->m_54 = f54;
    self->m_44 = f44;
    w_in = w;
    self->m_58 = f58_in;
    self->m_4c.x = posX;
    y_in = y;
    self->m_4c.y = posY;
    m38 = ctx->m_38;
    self->m_48 = m38;
    self->m_60.x = x;
    self->m_60.y = y_in;
    self->m_60.z = z;
    self->m_60.w = w_in;
    unit = sub_DllField_000005E8(m38, &self->m_60);
    self->m_5c = sub_DllField_000005B8(unit);
    ready = sub_DllField_000005B0(unit);
    if ((sub_DllField_000022A0(self->m_5c) != 0) & ready) {
        mem = self->m_28.mem;
        sub_DllField_00000520(mem, sizeof(Unk_000C3168_Mem));
        mem->m_8 = self->m_2c;
        Unk_000C3168_Mem * mem_in_2 = mem;
        mem_in_2->m_c = self->m_4c;
        mem->m_50 = 0xE;
        M2C_FIELD(mem, M2C_UNK32 *, 0x14) = (M2C_UNK32) M2C_FIELD(self_t, M2C_UNK32 *, 0x44);
        Unk_000C3168_Mem * mem_in = mem;
        mem_in->m_48 = 1;
        mem->m_18 = self->m_60;
        mem->m_4c = self->m_5c;
        self->m_20 = reinterpret_cast<Unk_000BBC2C_Iface *>(sub_DllField_00003CC8(self->m_1c, mem));
        self->m_20->v2(self->m_1c);
        self->m_38 = 0;
    } else {
        alt = self->m_28.alt;
        alt->m_words[0] = 0;
        alt->m_words[1] = 0;
        alt->m_words[2] = 0;
        alt->m_words[3] = 0;
        alt->m_words[4] = 0;
        alt->f.m_0 = 1;
        alt->f.m_4 = self->m_3c;
        alt->f.m_8 = self->m_40;
        alt->f.m_c = self->m_2c;
        self->m_20 = sub_DllField_00003B98(self->m_1c, alt);
        self->m_20->v2(self->m_1c);
        self->m_38 = 1;
    }
    return self;
}
