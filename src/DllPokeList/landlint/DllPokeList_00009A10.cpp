//! DllPokeList:0x00009A10 sub_DllPokeList_00009A10
#include "types.h"
#include "DllPokeList/Unk_DllPokeList_struct_00009A10.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_DllPokeList_struct_00009A10;
typedef long long s64;
typedef unsigned long long u64;


#include "DllPokeList/PokeListCursor.h"
extern "C" s32 sub_DllPokeList_00009A60(void *, u8);


extern "C" void sub_DllPokeList_00009A10(Unk_DllPokeList_struct_00009A10 *arg0, s32 arg1) {
    u8 var_r1;
    var_r1 = 0;
    for (;;) {
        if (arg0->m_43[var_r1] != arg1) {
            var_r1 += 1;
            if ((u32) var_r1 >= 8U) {
                sub_DllPokeList_00000264(0, 0, 0);
                var_r1 = 9;
            } else {
                continue;
            }
        }
        sub_DllPokeList_00009A60(arg0, var_r1);
        break;
    }
}
