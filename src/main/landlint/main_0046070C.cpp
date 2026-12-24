//! 0x0046070C sub_main_0046070C
#include "types.h"
#include "main/sub_main_003016E0.h"
#include "Unk_main_vtable_005E0A1C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00160294(...);
extern "C" s32 sub_0016035C(...);



extern "C" void sub_main_0046070C(Unk_main_vtable_005E0A1C *arg0) {
    nn::os::CriticalSection *temp_r5;

    temp_r5 = &arg0->m_304;
    sub_main_00160294(temp_r5);
    sub_main_003016E0(&arg0->m_8, 0x2F8);
    arg0->m_300 = 0;
    arg0->m_310 = 0;
    sub_0016035C(temp_r5);
}
