//! DllWazaOmoidashi:0x00002EBC sub_DllWazaOmoidashi_00002EBC
#include "types.h"
#include "DllWazaOmoidashi/Unk_DllWazaOmoidashi_struct_00000D2C.h"
#include "DllWazaOmoidashi/Unk_DllWazaOmoidashi_struct_00000D2C_40.h"
#include "DllWazaOmoidashi/Unk_DllWazaOmoidashi_struct_00000D2C_3C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "proto/sub_DllWazaOmoidashi_00002EE8.h"
#include "proto/sub_DllWazaOmoidashi_00003254.h"


extern "C" void sub_DllWazaOmoidashi_00002EBC(Unk_DllWazaOmoidashi_struct_00000D2C *arg0) {
    s32 temp_r5;
    Unk_DllWazaOmoidashi_struct_00000D2C_40 *temp_r4;

    temp_r4 = arg0->m_40;
    temp_r5 = arg0->m_3c->m_4;
    sub_DllWazaOmoidashi_00003254(temp_r4->m_78, temp_r5);
    sub_DllWazaOmoidashi_00002EE8(temp_r4->m_80, temp_r5);
}
