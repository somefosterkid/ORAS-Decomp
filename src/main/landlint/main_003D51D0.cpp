//! 0x003D51D0 sub_main_003D51D0
#include "types.h"
#include "Unk_main_vtable_005DEF0C.h"
#include "HeapNew.h"
#include "main/g6t5019_objs.h"
#include "main/sub_main_004040E4.h"
#include "main/sub_main_003F5D98.h"
#include "main/sub_main_003FE95C.h"

extern "C" void sub_main_003D51D0(Unk_main_vtable_005DEF0C *self, Unk_g6t5019_Ctx *ctx) {
    f32 value;
    f32 value2;
    f32 value3;
    f32 value4;
    f32 value5;
    f32 value6;
    f32 value7;
    Unk_g6t5019_Work *work;

    self->m_18 = 0;
    sub_main_004040E4(&self->m_1c, 0x18f, sub_0012BCA4(8));
    value = self->m_20;
    value2 = self->m_24;
    value3 = self->m_28;
    value4 = self->m_2c;
    value5 = self->m_30;
    value6 = self->m_34;
    value7 = self->m_38;
    work = ctx->m_1c;
    work->m_e8 = self->m_1c;
    work->m_ec = value;
    work->m_f0 = value2;
    work->m_f4 = value3;
    work->m_f8 = value4;
    work->m_fc = value5;
    work->m_100 = value6;
    work->m_104 = value7;
    value = self->m_40;
    value2 = self->m_44;
    value3 = self->m_48;
    value4 = self->m_4c;
    value5 = self->m_50;
    work->m_108 = self->m_3c;
    work->m_10c = value;
    work->m_110 = value2;
    work->m_114 = value3;
    work->m_118 = value4;
    work->m_11c = value5;
    work->m_ecBytes[3] = 0;
    sub_main_003F5D98(ctx->m_1c->m_20, 1);
    sub_main_003FE95C(ctx->m_54, sub_0012BCA4(8), 0);
}
