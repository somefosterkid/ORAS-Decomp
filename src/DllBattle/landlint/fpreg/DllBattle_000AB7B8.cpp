//@flags: fpreg
//! DllBattle:0x000AB7B8 sub_DllBattle_000AB7B8
#include "DllBattle/BtlG4912.h"
#include "DllBattle/sub_DllBattle_000A6A54.h"
#include "DllBattle/sub_DllBattle_000A6084.h"
#include "DllBattle/sub_DllBattle_0005E9F0.h"
#include "DllBattle/sub_DllBattle_000A6BD4.h"
#include "DllBattle/sub_DllBattle_000A6B94.h"
#include "DllBattle/sub_DllBattle_000A60CC.h"
#include "DllBattle/sub_DllBattle_0005D648.h"

extern "C" void sub_DllBattle_000AB7B8(Unk_DllBattle_000AB7B8 *self, Unk_DllBattle_000AB7B8Cmd *rec, u32 param_3) {
    u32 param_3_c = param_3;
    u16 uVar1;
    Unk_main_vtable_005DE3BC *a0;
    Unk_DllBattle_000AB7B8Cmd *p = rec;
    a0 = self->m_8fc;
    Unk_main_vtable_005DE3BC *a0_l = a0;
    switch (p->m_3 & 0xf) {
    case 1: sub_DllBattle_000A6A54(a0_l, p->m_0, &p->m_4); break;
    case 2: sub_DllBattle_000A6084(a0_l, p->m_0, &p->m_4); break;
    case 3: sub_DllBattle_0005E9F0(a0_l, p->m_0); break;
    case 5: sub_DllBattle_000A6BD4(a0_l, p->m_0, &p->m_4); break;
    case 6: sub_DllBattle_000A6B94(a0_l, p->m_0, &p->m_4); break;
    case 4: {
        u32 v1 = p->m_words[1];
        u32 v1_t31 = v1;
        u32 v0 = p->m_words[0];
        sub_DllBattle_000A60CC(a0_l, v0 & 0xff, (u16)v1_t31);
    } break;
    }
    uVar1 = rec->m_0;
    if (!(uVar1 != 0x47 && uVar1 != 0x48)) {
        sub_DllBattle_0005D648(&self->m_3dc, self->m_8fc, 1, param_3_c, rec->m_2, 0);
        return;
    } else {
        if (uVar1 != 0x3c) {
            sub_DllBattle_0005D648(&self->m_3dc, self->m_8fc, 0, param_3_c, rec->m_2, 0);
            return;
        }
        sub_DllBattle_0005D648(&self->m_3dc, self->m_8fc, 0, param_3_c, rec->m_2, 1);
        return;
    }
}
