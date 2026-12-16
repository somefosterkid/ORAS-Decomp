//! 0x003B4B88 sub_main_003B4B88
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "Unk_main_vtable_005DE89C.h"
extern "C" s32 sub_main_003B4458(...);
extern "C" s32 sub_main_004D1604(...);
extern "C" s32 sub_main_004D1884(...);
extern "C" s32 sub_main_004D2088(...);




extern "C" void sub_main_003B4B88(Unk_main_vtable_005DE89C *arg0) {
    if (sub_main_004D1604(arg0->m_c) != 0) {
        sub_main_003B4458(arg0, sub_main_004D2088(arg0->m_c));
        sub_main_004D1884(arg0->m_c, 0);
    }
}
