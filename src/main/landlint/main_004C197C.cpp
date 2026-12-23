//! 0x004C197C sub_main_004C197C
#include "types.h"
#include "Unk_main_vtable_005DC728.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_main_vtable_005DC728_Poly;
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


extern "C" s32 sub_main_004C1990(Unk_main_vtable_005DC728_Poly *, u8 *, s32);

extern "C" void sub_main_004C197C(Unk_main_vtable_005DC728 *arg0, s32 arg1) {
    sub_main_004C1990(arg0->m_134, (u8 *)arg0, arg1);
}
