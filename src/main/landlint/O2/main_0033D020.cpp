//@flags: O2
//! 0x0033D020 sub_main_0033D020
#include "types.h"
#include "main/Unk_main_vtable_005DCC80.h"
#include "Unk_PairTable.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" void sub_main_00371EF8(f32 arg0);
extern "C" void sub_main_004C6704(void *arg0, s32 arg1);



#include "Unk_main_vtable_005DE89C.h"
typedef u8 u8;
typedef u8 u8;
typedef u16 u16;
typedef u32 u32;
typedef u32 u32;
typedef u8 u8;
typedef u16 u16;
typedef u32 u32;
typedef u32 u32;
typedef signed char s8;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long u64;
typedef long long s64;
typedef unsigned long long u64;
static inline void Stop(void *p, int v) {
    if (p != 0) sub_main_004C6704(p, v);
}
extern "C" void sub_main_0033D020(Unk_main_vtable_005DCC80 *arg0, s32 arg1) {
    switch (arg1) {
    default:
        sub_00126174(0, 0, 0);
    case 0:
        Stop(arg0->m_target5C, 0);
        sub_main_00371EF8(1.0f);
        break;
    case 1:
        Stop(arg0->m_target5C, 0);
        sub_main_00371EF8(2.0f);
        break;
    }
}
