//@flags: fpreg
//! DllBattle:0x000774A4 sub_DllBattle_000774A4
#include "types.h"
#include "DllBattle/Btl_PartySlots.h"
#include "DllBattle/sub_DllBattle_0007A934.h"

extern "C" s32 sub_DllBattle_0007224C(Btl_PartyOwner *);
extern "C" void sub_DllBattle_0007262C(Btl_MainEnv *, void *);
extern "C" void sub_DllBattle_0007274C(Btl_PartyOwner *, u8, u8, u8);
extern "C" s32 sub_DllBattle_000729B4(Btl_PartyOwner *, u8, int);

static __forceinline bool IsDead(void *p) {
    if (sub_DllBattle_0007A934(p, 0xD) == 0) {
        return true;
    }
    return false;
}

extern "C" s32 sub_DllBattle_000774A4(Btl_PartyOwner *self) {
  Btl_PartyOwner * self_l = self;
    s32 result = 0;
    self_l->clear();
    u8 kind = self_l->m_env->m_info->m_6;
    if (kind != 0 && sub_DllBattle_000729B4(self_l, kind, 0xFF) == 0) {
        result = 1;
    }
    for (u32 i = 0; i < 4; i++) {
        Btl_PartySlot *slot = self_l->m_table->get(i);
        if (slot) {
            for (u32 j = 0; j < slot->m_num; j++) {
                void *mon = slot->m_party->get(j);
                if (mon && sub_DllBattle_0007A934(mon, 0xD)) {
                    sub_DllBattle_0007274C(self_l, i, j, j);
                }
            }
            if (self_l->m_env->m_info->m_rule == 3) {
                for (u32 k = 0; k < 3; k++) {
                    void *mon = slot->m_party->get(k);
                    if (mon && !IsDead(mon)) {
                        sub_DllBattle_0007262C(self_l->m_env, mon);
                    }
                }
            }
        }
    }
    if (sub_DllBattle_0007224C(self_l)) {
        return 1;
    }
    return result;
}
