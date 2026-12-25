//@flags: O2
//! DllBattle:0x0007B5DC sub_DllBattle_0007B5DC
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/StateTrace.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" s32 sub_DllBattle_0007B5DC(Unk_DllBattle_vtable_000E57E0 *arg0) {
    Unk_DllBattle_vtable_000E57E0 *arg0_c = arg0;
    if (data_DllBattle_00109364.m_step != 0x947) {
        data_DllBattle_00109364.m_step = 0x947;
    }
    if (arg0_c->m_190->m_5c.m_37 == 0) {
        return 1;
    }
    return 0;
}
