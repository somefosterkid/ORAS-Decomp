//@flags: fpreg
//! DllBattle:0x00003060 sub_DllBattle_00003060
#include "types.h"
#include "DllBattle/sub_DllBattle_00000278.h"
#include "DllBattle/sub_DllBattle_00000280.h"
#include "DllBattle/sub_DllBattle_00000288.h"
#include "DllBattle/sub_DllBattle_00000290.h"
#include "DllBattle/sub_DllBattle_000002B0.h"
#include "DllBattle/sub_DllBattle_0007B940.h"
#include "DllBattle/Unk_sub_DllBattle_00003060_ptr0.h"
#include "DllBattle/Unk_sub_DllBattle_00003060_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattle_00000270(float, float);













//! DllBattle:0x00003060 sub_DllBattle_00003060
extern "C" void sub_DllBattle_00003060(Unk_sub_DllBattle_00003060_Arg0 *arg0) {
    s32 ids[3];
    int i;

    sub_DllBattle_00000270(0.5f, 0.5f);
    ids[0] = sub_DllBattle_00000278(arg0->m_38, 0);
    ids[1] = sub_DllBattle_00000278(arg0->m_38, 2);
    for (i = 0; i < 2; i++) {
        if (sub_DllBattle_00000280(arg0->m_38, ids[i]) != 0) {
            sub_DllBattle_00000290(sub_DllBattle_00000288(ids[i]));
        }
    }
    ids[2] = sub_DllBattle_00000278(arg0->m_38, 1);
    if (sub_DllBattle_00000280(arg0->m_38, ids[2]) != 0) {
        sub_DllBattle_00000290(sub_DllBattle_00000288(ids[2]));
        if (arg0->m_8 != 0) {
            sub_DllBattle_0007B940(arg0->m_8);
            Unk_sub_DllBattle_00003060_ptr0 *ptr0 = arg0->m_8;
            sub_DllBattle_000002B0(ptr0->m_eec, arg0->m_38, 0);
        }
    }
}
