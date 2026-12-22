//! DllUSGymFlight:0x00001FC8 sub_DllUSGymFlight_00001FC8
#include "types.h"
#include "DllUSGymFlight/Unk_DllUSGymFlight_struct_00001AB0.h"
#include "DllUSGymFlight/Unk_sub_DllUSGymFlight_00001FC8_temp_r4.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;



extern "C" void sub_DllUSGymFlight_00001FC8(Unk_DllUSGymFlight_struct_00001AB0 *arg0) {
    Unk_sub_DllUSGymFlight_00001FC8_temp_r4 *temp_r4;

    if (arg0->m_b8 == 0) {
        return;
    }
    temp_r4 = arg0->m_1c[arg0->m_c4];
    if (temp_r4 != 0) {
        temp_r4->m_0->m_d4((u8 **)temp_r4, 1.0f, 0);
        temp_r4->m_0->m_cc((u8 **)temp_r4, 0.0f, 0);
    }
}
