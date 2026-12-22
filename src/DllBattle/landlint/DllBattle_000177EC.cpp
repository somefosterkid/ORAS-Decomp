//! DllBattle:0x000177EC sub_DllBattle_000177EC
#include "types.h"
#include "DllBattle/Unk_DllBattle_struct_0000C260_C8_0.h"
#include "DllBattle/Unk_DllBattle_struct_0000C260_C8_0_10.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



static inline void SetState(Unk_DllBattle_struct_0000C260_C8_0 *p, s32 st) {
    p->m_815 = 0; p->m_814 = st; 
}
extern "C" s32 sub_DllBattle_000177EC(Unk_DllBattle_struct_0000C260_C8_0 *arg0) {
    Unk_DllBattle_struct_0000C260_C8_0 *arg0_c = arg0;
    u8 temp_ip;
    Unk_DllBattle_struct_0000C260_C8_0_10 *ptr0 = arg0_c->m_10;

    SetState((Unk_DllBattle_struct_0000C260_C8_0 *)(arg0_c), 2);
    arg0_c->m_7ec = 0;
    arg0_c->m_7ee = 0;
    arg0_c->m_7ed = 1;
    arg0_c->m_7ef = 1;
    arg0_c->m_7f7 = 1;
    arg0_c->m_7f9 = 1;
    temp_ip = ptr0->m_49;
    switch (temp_ip) {                              /* irregular */
    case 0:
        break;
    default:
        arg0_c->m_7ee = 2;
        /* fallthrough */
    case 4:
        arg0_c->m_7ef = 3;
        if (temp_ip != 4) {
            arg0_c->m_7f8 = 1;
        } else {
            arg0_c->m_814 = 3;
        }
        break;
    case 3:
        arg0_c->m_7ee = 2;
        arg0_c->m_7ef = 3;
        arg0_c->m_7f8 = 1;
        arg0_c->m_814 = 4;
        break;
    }
    return 1;
}
