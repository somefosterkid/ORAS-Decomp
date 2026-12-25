//! DllUSSecretBase:0x00005468 sub_DllUSSecretBase_00005468
#include "types.h"
#include "DllUSSecretBase/SecretBaseSlotList.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_0000781C.h"
static inline Unk_sub_DllUSSecretBase_0000781C_Arg1 *get(SBSlotList *a, u16 i) { if (i >= a->m_140) return 0; return a->m_14[i].m_8; }
extern "C" void sub_DllUSSecretBase_00005468(Unk_sub_DllUSSecretBase_0000781C_Arg0 *value, SBSlotList *sbSlotList, s32 value2) {
    sub_DllUSSecretBase_0000781C(value, sbSlotList->m_4, value2);
    u16 n = sbSlotList->m_140;
    for (u16 i = 0; i < n; i++) {
        sub_DllUSSecretBase_0000781C(value, get(sbSlotList, i), value2);
    }
}
