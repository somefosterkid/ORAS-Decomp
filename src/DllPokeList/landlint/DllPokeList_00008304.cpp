//! DllPokeList:0x00008304 sub_DllPokeList_00008304
#include "types.h"
#include "DllPokeList/sub_DllPokeList_00000694.h"
#include "DllPokeList/Unk_DllPokeList_struct_00007C3C.h"
#include "DllPokeList/Unk_DllPokeList_struct_00007C3C_3C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "proto/sub_DllPokeList_000001A4.h"
#include "DllPokeList/PokeListCursor.h"




extern s32 data_DllPokeList_00011BA8;

extern "C" void sub_DllPokeList_00008304(Unk_DllPokeList_struct_00007C3C *arg0, u32 arg1) {
    s32 var_r4;
    u32 var_r1;
    Unk_DllPokeList_struct_00007C3C_3C *temp_r5;

    var_r1 = arg1;
    temp_r5 = arg0->m_3c;
    if (var_r1 == 6) {
        var_r4 = 0x177;
    } else if (var_r1 == 7) {
        var_r4 = 0x17D;
    } else {
        if (var_r1 >= 8U) {
            sub_DllPokeList_00000264(0, 0, 0);
            var_r1 = 0;
        }
        var_r4 = (&data_DllPokeList_00011BA8)[var_r1];
    }
    sub_DllPokeList_00000694(temp_r5->m_e4, sub_DllPokeList_000001A4(&temp_r5->m_c, 0), var_r4);
}
