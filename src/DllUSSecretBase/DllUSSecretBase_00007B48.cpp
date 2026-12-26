//~ DllUSSecretBase:0x00007B48 sub_DllUSSecretBase_00007B48
#include "types.h"
#include "DllUSSecretBase/Unk_sub_DllUSSecretBase_0000781C_Arg0.h"
#include "DllUSSecretBase/Unk_SBSpin.h"

extern "C" void sub_DllUSSecretBase_00007B34(Unk_SBSpinRect *out, const u16 *p);

static __forceinline bool Overlaps(const Unk_sub_DllUSSecretBase_0000781C_Obj *o, const Unk_SBSpinRect &r) {
    return r.m_0 < o->m_3e + o->m_3a && o->m_3a < r.m_0 + r.m_4 && r.m_2 < o->m_40 + o->m_3c && o->m_3c < r.m_2 + r.m_6;
}

extern "C" void sub_DllUSSecretBase_00007B48(Unk_sub_DllUSSecretBase_0000781C_Arg0 *list, Unk_sub_DllUSSecretBase_0000781C_Arg1 *area, u32 type, Unk_sub_DllUSSecretBase_0000781C_Arg1 **out, u32 *count) {
    *count = 0;
    u32 type2 = type;  // needed for the match
    Unk_sub_DllUSSecretBase_0000781C_Arg0* list2 = list;  // needed for the match
    Unk_sub_DllUSSecretBase_0000781C_Slot *slot = list2->m_4;
    for (u32 i = 0; i < (list)->m_8; i++, slot++) {
        Unk_sub_DllUSSecretBase_0000781C_Slot * slot2 = slot;  // needed for the match
        Unk_sub_DllUSSecretBase_0000781C_Slot * slot3 = slot2;  // needed for the match
        Unk_sub_DllUSSecretBase_0000781C_Arg1 *e = slot3->m_4;
        if (e != 0 && slot->m_0 == 0) {
            Unk_sub_DllUSSecretBase_0000781C_Obj *o = e->m_4;
            if (o->m_38 == type2) {
                Unk_SBSpinRect r;
                Unk_SBSpinRect* out2 = &r;  // needed for the match
                sub_DllUSSecretBase_00007B34(out2, &area->m_4->m_3a);
                if (Overlaps(o, r)) {
                    out[*count] = e;
                    (*count)++;
                }
            }
        }
    }
}
