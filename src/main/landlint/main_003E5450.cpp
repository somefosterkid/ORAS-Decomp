//! 0x003E5450 sub_main_003E5450
#include "types.h"
#include "Unk_main_vtable_005DF1C0.h"
#include "Unk_main_vtable_005DF1C0_4.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_main_vtable_005DF1C0_4;
typedef long long s64;
typedef unsigned long long u64;


#include "main/sub_main_00361A10.h"
extern "C" s32 sub_main_003E547C(Unk_main_vtable_005DF1C0_4 *);


extern "C" void sub_main_003E5450(Unk_main_vtable_005DF1C0 *arg0) {
    sub_main_00361A10(arg0->m_4->m_274, 0, 0x71, 0);
    sub_main_003E547C(arg0->m_4);
}
