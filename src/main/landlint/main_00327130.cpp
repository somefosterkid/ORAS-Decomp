//! 0x00327130 sub_main_00327130
#include "types.h"
#include "proto/_Z14sub_00166864Pv.h"
#include "Unk_main_vtable_005DC048.h"
#include "Unk_main_vtable_005DC048_104.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;



extern "C" s32 sub_main_0032506C(u8 *);


extern "C" void sub_main_00327130(Unk_main_vtable_005DC048 *arg0) {
    Unk_main_vtable_005DC048_104 *temp_r0;

    if (arg0->m_d4 != 0) {
        _Z14sub_00166864Pv();
        arg0->m_d4 = 0;
        arg0->m_f8 = 0;
        arg0->m_fa = 0;
    }
    temp_r0 = arg0->m_104;
    if (temp_r0 != 0) {
        if (temp_r0->m_9 & 8) {
            sub_main_0032506C((u8 *)temp_r0);
        } else {
            _Z14sub_00166864Pv();
        }
        arg0->m_104 = 0;
    }
}
