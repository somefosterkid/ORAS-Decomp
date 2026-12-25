//! DllUSSecretBase:0x00005468 sub_DllUSSecretBase_00005468
#include "types.h"
#include "DllUSSecretBase/SecretBaseSlotList.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_0000781C.h"
static inline Unk_sub_DllUSSecretBase_0000781C_Arg1 *get(SBSlotList *a, u16 i) { if (i >= a->m_140) return 0; return a->m_14[i].m_8; }
extern "C" void sub_DllUSSecretBase_00005468(Unk_sub_DllUSSecretBase_0000781C_Arg0 *arg0, SBSlotList *arg1, s32 arg2) {
    sub_DllUSSecretBase_0000781C(arg0, arg1->m_4, arg2);
    u16 n = arg1->m_140;
    for (u16 i = 0; i < n; i++) {
        sub_DllUSSecretBase_0000781C(arg0, get(arg1, i), arg2);
    }
}
