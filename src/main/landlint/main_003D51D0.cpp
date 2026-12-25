//! 0x003D51D0 sub_main_003D51D0
#include "types.h"
#include "Unk_main_vtable_005DEF0C.h"
#include "HeapNew.h"
#include "main/g6t5019_objs.h"
#include "main/sub_main_004040E4.h"
#include "main/sub_main_003F5D98.h"
#include "main/sub_main_003FE95C.h"

extern "C" void sub_main_003D51D0(Unk_main_vtable_005DEF0C *self, Unk_g6t5019_Ctx *ctx) {
    f32 uVar2;
    f32 uVar3;
    f32 uVar4;
    f32 uVar5;
    f32 uVar6;
    f32 uVar7;
    f32 uVar8;
    Unk_g6t5019_Work *work;

    self->m_18 = 0;
    sub_main_004040E4(&self->m_1c, 0x18f, sub_0012BCA4(8));
    uVar2 = self->m_20;
    uVar3 = self->m_24;
    uVar4 = self->m_28;
    uVar5 = self->m_2c;
    uVar6 = self->m_30;
    uVar7 = self->m_34;
    uVar8 = self->m_38;
    work = ctx->m_1c;
    work->m_e8 = self->m_1c;
    work->m_ec = uVar2;
    work->m_f0 = uVar3;
    work->m_f4 = uVar4;
    work->m_f8 = uVar5;
    work->m_fc = uVar6;
    work->m_100 = uVar7;
    work->m_104 = uVar8;
    uVar2 = self->m_40;
    uVar3 = self->m_44;
    uVar4 = self->m_48;
    uVar5 = self->m_4c;
    uVar6 = self->m_50;
    work->m_108 = self->m_3c;
    work->m_10c = uVar2;
    work->m_110 = uVar3;
    work->m_114 = uVar4;
    work->m_118 = uVar5;
    work->m_11c = uVar6;
    work->m_ecBytes[3] = 0;
    sub_main_003F5D98(ctx->m_1c->m_20, 1);
    sub_main_003FE95C(ctx->m_54, sub_0012BCA4(8), 0);
}
