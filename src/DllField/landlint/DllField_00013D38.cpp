//@flags: O2
//! DllField:0x00013D38 sub_DllField_00013D38
#include "types.h"
#include "DllField/sub_DllField_00000328.h"
#include "DllField/sub_DllField_000003F8.h"
#include "DllField/Unk_sub_DllField_00013D38_Arg0_20.h"
#include "DllField/Unk_sub_DllField_00013D38_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;






extern "C" void sub_DllField_00013D38(Unk_sub_DllField_00013D38_Arg0 *arg0) {
    sub_DllField_00000328(0x60003, 0, -1, 0);
    arg0->m_25 = 1;
    arg0->m_20->m_1C = 0;
    sub_DllField_000003F8(arg0->m_4, 0);
}
