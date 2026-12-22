//! DllSparring:0x0000601C sub_DllSparring_0000601C
#include "types.h"
#include "DllSparring/sub_DllSparring_00000420.h"
#include "DllSparring/Unk_DllSparring_struct_0000601C.h"
#include "DllSparring/Unk_DllSparring_struct_0000601C_0.h"
#include "DllSparring/Unk_DllSparring_struct_0000601C_0_0.h"
#include "DllSparring/Unk_DllSparring_struct_0000601C_4.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


#include "proto/sub_DllSparring_00000290.h"



extern "C" void sub_DllSparring_0000601C(s32 arg0, Unk_DllSparring_struct_0000601C *arg1) {
    Unk_DllSparring_struct_0000601C *arg1_c = arg1;
    u32 temp_r0_2;
    Unk_DllSparring_struct_0000601C_0 *temp_r0;

    if (arg0 == 0) {
        temp_r0 = arg1_c->m_0;
        temp_r0_2 = sub_DllSparring_00000420(temp_r0->m_0->m_40((u8 **)temp_r0)) - 8;
        switch (temp_r0_2) {
        case 9:
            sub_DllSparring_00000290(0x1000DE, 0, -1, 0);
            return;
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
            {
                Unk_DllSparring_struct_0000601C_4 *c21_0 = arg1_c->m_4;
                c21_0->m_85 = 1;
            }
            return;
        }
    }
}
