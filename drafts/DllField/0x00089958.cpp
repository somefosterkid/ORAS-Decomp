//@flags: fpreg
//! DllField:0x00089958 _ZN26Unk_DllField_this_00089958C1EP24Unk_DllField_89958_Ownerhiii
#include "types.h"
#include "DllField/Unk_DllField_this_00089958.h"
#include "proto/sub_DllField_00003DB8.h"

extern "C" u8 sub_DllField_00004590(Unk_sub_main_004EADA8_Arg0 *a0, s32 a1);
extern "C" s32 sub_DllField_00004598(Unk_sub_main_004EADA8_Arg0 *a0, s32 a1);
extern "C" s32 sub_DllField_00000360(Unk_DllField_89958_Ctx *a0);

Unk_DllField_this_00089958::Unk_DllField_this_00089958(Unk_DllField_89958_Owner *owner, u8 kind, s32 arg3, s32 arg4, s32 arg5)
    : Unk_DllField_89958_Base(owner), m_48(0), m_4c(0), m_50(0), m_54(0), m_78(0), m_7c(0), m_80(kind), m_81(0), m_83(0)
{
    m_9c = arg4;
    m_9d = 1;
    m_a0 = 0;
    m_a5 = 1;
    m_a6 = 1;
    m_c3 = 9;
    m_c4 = 0xd;
    m_d8 = 0;
    m_f8 = 0;
    m_f9 = 0;
    m_10c = 0;
    m_118 = 0;
    m_119 = arg5;
    m_11f = 0;
    m_120 = owner->m_f0;
    if (m_120 == 0x79) {
        m_80 = 8;
    } else if (m_80 == 8) {
        m_80 = 5;
    }
    Unk_DllField_89958_Ctx *ctx = owner->m_60;
    m_100 = ctx->m_1c->m_1e4;
    m_d4 = &ctx->m_1c->m_0->m_17788;
    m_e0 = ctx->m_24;
    s32 value = ctx->m_1c->m_1ac;
    m_dc = value;
    sub_DllField_00003DB8(value);
    m_114 = owner->m_68;
    Unk_sub_main_004EADA8_Arg0 *flags = &m_1c->m_60->m_1c->m_0->m_16ab8;
    m_82 = sub_DllField_00004590(flags, arg3);
    if (arg4 != 0) {
        m_a4 = 0;
    } else {
        m_a4 = 1;
    }
    if (sub_DllField_00004598(flags, 2)) {
        m_81 |= 2;
    }
    if (sub_DllField_00004598(flags, 3)) {
        m_81 |= 4;
    }
    if (sub_DllField_00004598(flags, 1)) {
        m_81 |= 1;
    }
    m_81 |= 0x38;
    m_108 = sub_DllField_00000360(ctx);
    m_b0 = 0;
    m_b4 = 0;
    m_b8 = 0;
}
