//@flags: O2
//! DllPokeList:0x0000C410 sub_DllPokeList_0000C410
#include "types.h"
#include "DllPokeList/Unk_DllPokeListVtable_00012A84.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllPokeList_000001AC(int);
extern "C" s32 sub_DllPokeList_0000045C(s32, s32 *, int, s32, int, int);


extern s32 data_DllPokeList_00011528;

extern "C" void sub_DllPokeList_0000C410(Unk_DllPokeListVtable_00012A84 *arg0, s32 arg1) {
    s32 var_r0;
    s32 heap = arg1;
    s32 *desc = &data_DllPokeList_00011528;

    arg0->m_8 = arg1;
    if (arg0->m_c == 0) {
        var_r0 = sub_DllPokeList_000001AC(0x38);
        if (var_r0 != 0) {
            var_r0 = sub_DllPokeList_0000045C(var_r0, desc, 8, heap, 0, 1);
        }
        arg0->m_c = var_r0;
    }
}
