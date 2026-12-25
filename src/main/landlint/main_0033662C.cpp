//! 0x0033662C sub_main_0033662C
#include "types.h"
#include "proto/sub_main_001808E8.h"
#include "proto/sub_main_001677B8.h"
#include "proto/sub_main_0018CA80.h"
#include "main/sub_main_0033662C.h"
#include "main/sub_main_0018CA18.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;






extern "C" void sub_main_0033662C(Unk_main_vtable_005DC668_Node *arg0) {
    void (*temp_r3)(Unk_main_vtable_005DC668_Node *, s32, void *);

    if (arg0->m_1a4 != 0) {
        sub_main_0018CA80(arg0->m_1a4);
        sub_main_0018CA18(arg0->m_1a4);
        temp_r3 = arg0->m_19c;
        arg0->m_1a4 = 0;
        arg0->m_130 = 0;
        arg0->m_active = 0;
        if (temp_r3 != 0) {
            temp_r3(arg0, 0, arg0->m_1a0);
        }
        if (arg0->m_132 != 0) {
            arg0->m_132 = 0U;
            sub_main_001808E8(sub_main_001677B8(), arg0);
        }
    }
}
