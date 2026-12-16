//@flags: fpreg
#include "types.h"
#include "Unk_main_vtable_005DF510.h"
#include "proto/sub_0011F074.h"

void sub_00108D40(void *a0, void *a1);
void *sub_0019BF60(void *a0);
u32 sub_003F5B1C(void *a0);
u32 sub_003F63EC(void *a0);

//! 0x003EF0C8 Unk_main_vtable_005DF510::vf4
u32 Unk_main_vtable_005DF510::vf4(Unk_main_vtable_005DF510_Ctx *ctx) {
    void *obj = ctx->m_48;
    if (obj == 0) {
        sub_0011F074(0, 0, 0);
    }
    if (m_18 == 0) {
        sub_0011F074(0, 0, 0);
    }
    switch (m_1c) {
    default:
        sub_0011F074(0, 0, 0);
        sub_0011F074(0, 0, 0);
        return 1;
    case 0: {
        void *a = ctx->m_18;
        sub_003F5B1C(sub_0019BF60(obj));
        sub_00108D40(a, m_18);
        m_1c = 1;
        return 0x21;
    }
    case 1:
        sub_003F63EC(sub_0019BF60(obj));
        m_1c = 2;
        // fall through
    case 2:
        return 1;
    }
}
