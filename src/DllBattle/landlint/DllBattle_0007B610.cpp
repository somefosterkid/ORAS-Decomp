//! DllBattle:0x0007B610 sub_DllBattle_0007B610
#include "types.h"
#include "DllBattle/Btl_SeGate.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "Unk_DllBattle_Sub190_84.h"
#include "Unk_DllBattle_Sub190_84_0.h"
#include "Unk_DllBattle_Sub190_80.h"
#include "Unk_DllBattle_Sub190_80_0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



#include "DllBattle/Btl_SeGate.h"
extern "C" void sub_DllBattle_0007B610(Unk_DllBattle_vtable_000E57E0 *arg0) {
    u8 temp_r1;
    Unk_DllBattle_Sub190 *temp_r0;

    if (data_DllBattle_00109364.m_64 != 0x93E) {
        data_DllBattle_00109364.m_64 = 0x93E;
    }
    temp_r0 = arg0->m_190;
    temp_r1 = temp_r0->m_5c.m_37;
    switch (temp_r1) {                              /* irregular */
    case 1:
        temp_r0->m_5c.m_37 = 5U;
        return;
    case 3:
        temp_r0->m_5c.m_37 = 7U;
        temp_r0->m_5c.m_28->m_0->m_20(temp_r0->m_5c.m_28);
        return;
    case 2:
        temp_r0->m_5c.m_37 = 6U;
        temp_r0->m_5c.m_24->m_0->m_20(temp_r0->m_5c.m_24);
        return;
    }
}
