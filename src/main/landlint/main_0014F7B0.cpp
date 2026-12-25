//! 0x0014F7B0 sub_main_0014F7B0
// fuzzy twin of 0x0014F608 sub_main_0014F608 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x0014F6DC sub_main_0014F6DC (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x0014F608 sub_main_0014F7B0 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x0014F7B0 sub_main_0014F7B0 (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"
#include "Unk_main_vtable_005DE8D4.h"
#include "Unk_main_vtable_005DE8D4_Child_4.h"
#include "Unk_main_vtable_005DE8D4_Child_8.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "proto/sub_main_00168DCC.h"
#include "main/sub_main_00168E3C.h"


extern s32 data_00694514;

extern "C" void sub_main_0014F7B0(Unk_main_vtable_005DE8D4_Child *arg0, s32 arg1) {
    Unk_main_vtable_005DE8D4_Child_4 *var_r0;

    if (arg0->m_4 != 0) {
        sub_main_00168E3C((u8 *)arg0);
        bool on = (arg0->m_8->m_4 & 4) >> 2;
        if (!on) {
            var_r0 = arg0->m_4;
        } else {
            var_r0 = (Unk_main_vtable_005DE8D4_Child_4 *)(&data_00694514);
        }
        var_r0->m_e = arg1;
        sub_main_00168DCC((u8 *)arg0);
    }
}
