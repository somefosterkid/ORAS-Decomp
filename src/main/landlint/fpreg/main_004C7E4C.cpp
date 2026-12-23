//@flags: fpreg
//! 0x004C7E4C sub_main_004C7E4C
#include "types.h"
#include "Unk_main_vtable_005DD7F4.h"
#include "Unk_main_vtable_005DD7F4_24.h"
#include "Unk_main_vtable_005DD7F4_28.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;



extern "C" s32 sub_main_004C7E4C(Unk_main_vtable_005DD7F4 *arg0) {
    Unk_main_vtable_005DD7F4_28 *temp_r0;
    Unk_main_vtable_005DD7F4_24 *temp_r1;

    temp_r1 = arg0->m_24;
    temp_r0 = arg0->m_28;
    if (temp_r1->m_0 == 0.0f && temp_r1->m_4 == 0.0f) {
        return 0;
    }
    return temp_r1->m_0 == temp_r0->m_0 && temp_r1->m_4 == temp_r0->m_4;
}
