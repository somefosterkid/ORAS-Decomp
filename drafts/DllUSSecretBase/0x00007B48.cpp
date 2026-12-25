//! DllUSSecretBase:0x00007B48 sub_DllUSSecretBase_00007B48
#include "types.h"
#include "DllUSSecretBase/Unk_sub_DllUSSecretBase_0000781C_Arg0.h"
#include "DllUSSecretBase/Unk_SBSpin.h"

extern "C" void sub_DllUSSecretBase_00007B34(Unk_SBSpinRect *out, const u16 *p);

static __forceinline bool Overlaps(const Unk_sub_DllUSSecretBase_0000781C_Obj *o, const Unk_SBSpinRect &r) {
    return r.m_0 < o->m_3e + o->m_3a && o->m_3a < r.m_0 + r.m_4 && r.m_2 < o->m_40 + o->m_3c && o->m_3c < r.m_2 + r.m_6;
}

//! DllUSSecretBase:0x00007B48 sub_DllUSSecretBase_00007B48
extern "C" void sub_DllUSSecretBase_00007B48(Unk_sub_DllUSSecretBase_0000781C_Arg0 *list, Unk_sub_DllUSSecretBase_0000781C_Arg1 *area, u32 type, Unk_sub_DllUSSecretBase_0000781C_Arg1 **out, u32 *count) {
    *count = 0;
    u32 type_c = type;
    Unk_sub_DllUSSecretBase_0000781C_Arg0* list_c60 = list;
    Unk_sub_DllUSSecretBase_0000781C_Slot *slot = list_c60->m_4;
    for (u32 i = 0; i < (list)->m_8; i++, slot++) {
        Unk_sub_DllUSSecretBase_0000781C_Slot * slot_t92 = slot;
        Unk_sub_DllUSSecretBase_0000781C_Slot * slot_t92_t97 = slot_t92;
        Unk_sub_DllUSSecretBase_0000781C_Arg1 *e = slot_t92_t97->m_4;
        if (e != 0 && slot->m_0 == 0) {
            Unk_sub_DllUSSecretBase_0000781C_Obj *o = e->m_4;
            if (o->m_38 == type_c) {
                Unk_SBSpinRect r;
                Unk_SBSpinRect* a_40 = &r;
                sub_DllUSSecretBase_00007B34(a_40, &area->m_4->m_3a);
                if (Overlaps(o, r)) {
                    out[*count] = e;
                    (*count)++;
                }
            }
        }
    }
}
