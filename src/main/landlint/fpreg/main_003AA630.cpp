//@flags: fpreg
//! 0x003AA630 sub_main_003AA630
#include "types.h"
#include "main/Unk_main_struct_003AA630.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


#include "Unk_MainState.h"

extern "C" void sub_main_003AA630(Unk_main_struct_003AA630 *arg0, Unk_main_struct_003AA630 *arg1, Unk_main_struct_003AA630 *arg2) {
    if ((arg0 != arg1) && (arg0 != arg2)) {

    } else {
        sub_00126174(0, 0, 0);
    }
    arg0->m_0 = (f32) ((arg1->m_0 * arg2->m_0) + (arg1->m_4 * arg2->m_c) + (arg1->m_8 * arg2->m_18));
    arg0->m_4 = (f32) ((arg1->m_0 * arg2->m_4) + (arg1->m_4 * arg2->m_10) + (arg1->m_8 * arg2->m_1c));
    arg0->m_8 = (f32) ((arg1->m_0 * arg2->m_8) + (arg1->m_4 * arg2->m_14) + (arg1->m_8 * arg2->m_20));
    arg0->m_c = (f32) ((arg1->m_c * arg2->m_0) + (arg1->m_10 * arg2->m_c) + (arg1->m_14 * arg2->m_18));
    arg0->m_10 = (f32) ((arg1->m_c * arg2->m_4) + (arg1->m_10 * arg2->m_10) + (arg1->m_14 * arg2->m_1c));
    arg0->m_14 = (f32) ((arg1->m_c * arg2->m_8) + (arg1->m_10 * arg2->m_14) + (arg1->m_14 * arg2->m_20));
    arg0->m_18 = (f32) ((arg1->m_18 * arg2->m_0) + (arg1->m_1c * arg2->m_c) + (arg1->m_20 * arg2->m_18));
    arg0->m_1c = (f32) ((arg1->m_18 * arg2->m_4) + (arg1->m_1c * arg2->m_10) + (arg1->m_20 * arg2->m_1c));
    arg0->m_20 = (f32) ((arg1->m_18 * arg2->m_8) + (arg1->m_1c * arg2->m_14) + (arg1->m_20 * arg2->m_20));
}
