//@flags: fpreg
//! DllBattle:0x000BB4A8 sub_DllBattle_000BB4A8
#include "types.h"
#include "DllBattle/Unk_DllBattle_struct_000BB4A8_A3.h"
#include "DllBattle/Unk_DllBattle_NodeList.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


#include "DllBattle/sub_DllBattle_000511D8.h"
#include "DllBattle/sub_DllBattle_00051210.h"
#include "DllBattle/sub_DllBattle_0006B618.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"






extern "C" void sub_DllBattle_000BB4A8(Unk_DllBattle_Node *arg0, void * arg1, s32 arg2, Unk_DllBattle_struct_000BB4A8_A3 *arg3) {
        u8 *temp_r0;

    if ((sub_DllBattle_00071668(2) == arg2) && (sub_DllBattle_00071668(0x12) == arg0->GetM38())) {
        temp_r0 = sub_DllBattle_0006FCC0(arg1, 3, arg2);
        sub_DllBattle_00051210(temp_r0 + 4, 2, 0x298);
        sub_DllBattle_000511D8(temp_r0 + 4, arg2);
        sub_DllBattle_0006D88C(arg1, temp_r0);
        sub_DllBattle_0006B618(0x3F, 1);
        arg3->m_18 = 1;
        arg3->m_0 = 1;
    }
}
