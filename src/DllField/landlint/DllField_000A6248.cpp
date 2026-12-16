//! DllField:0x000A6248 sub_DllField_000A6248
#include "types.h"
#include "DllField/sub_DllField_00000330.h"
#include "DllField/sub_DllField_0008DC1C.h"
#include "DllField/Unk_sub_DllField_000A6248_Arg0_8.h"
#include "DllField/Unk_sub_DllField_000A6248_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;






extern "C" void sub_DllField_000A6248(Unk_sub_DllField_000A6248_Arg0 *arg0) {
    u8 temp_r0;

    temp_r0 = arg0->m_24;
    switch (temp_r0) {                              /* irregular */
    case 4:
    case 13:
        /* fallthrough */
    case 14:
    case 15:
        if (arg0->m_2c != 0xFFFF) {
            sub_DllField_0008DC1C(arg0->m_8->m_36c0, arg0->m_2c);
            arg0->m_2c = 0xFFFF;
            return;
        }
    default:
        sub_DllField_00000330(0, 0, 0);
        return;
    }
}
