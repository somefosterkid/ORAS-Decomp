//! DllPokeList:0x0000CB68 sub_DllPokeList_0000CB68
// twin of DllPokeList:0x00003EEC sub_DllPokeList_00003EEC (tools/g6/twinxfer.py, distance 2)
//@flags: O2
#include "types.h"
#include "DllPokeList/Unk_DllPokeListVtable_00012A2C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllPokeList_000001AC(int);
extern "C" s32 sub_DllPokeList_0000045C(s32, s32 *, int, s32, int, int);


extern s32 data_DllPokeList_000115A8;

extern "C" void sub_DllPokeList_0000CB68(Unk_DllPokeListVtable_00012A2C *arg0, s32 arg1) {
    s32 var_r0;
    s32 heap = arg1;
    s32 *desc = &data_DllPokeList_000115A8;

    arg0->m_8 = arg1;
    if (arg0->m_c == 0) {
        var_r0 = sub_DllPokeList_000001AC(0x38);
        if (var_r0 != 0) {
            var_r0 = sub_DllPokeList_0000045C(var_r0, desc, 8, heap, 0, 1);
        }
        arg0->m_c = var_r0;
    }
}