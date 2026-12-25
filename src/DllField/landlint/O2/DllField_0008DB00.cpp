//@flags: O2
//! DllField:0x0008DB00 sub_DllField_0008DB00
#include "types.h"
#include "DllField/sub_DllField_00001870.h"
#include "DllField/sub_DllField_00001F88.h"
#include "DllField/sub_DllField_0008DBE4.h"
#include "DllField/sub_DllField_0008DC1C.h"
#include "proto/sub_DllField_000036C8.h"
#include "DllField/Unk_DllField_vtable_00107254.h"
#include "DllField/Unk_DllField_vtable_00107254_8.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;










extern s32 data_DllField_000A014C;

#include "DllField/Unk_DllField_flow_0001B544_A1.h"
#include "DllField/Unk_DllField_this_000477FC.h"
#include "DllField/Unk_f_DllField_0008DBE4_Arg0.h"
extern "C" u8 data_DllField_000036C8[];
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

extern "C" void sub_DllField_0008DB00(Unk_DllField_vtable_00107254 *arg0) {
    FieldEvTable *temp_r7;

    temp_r7 = arg0->m_8->m_36c0;
    sub_DllField_0008DC1C(temp_r7, arg0->m_73c);
    sub_DllField_0008DC1C(temp_r7, arg0->m_738);
    {
        s32 *at_0 = (s32 *)(&arg0->m_738);
        *at_0 = 0xFFFF;
    }
    arg0->m_73c = 0xFFFF;
    if (arg0->m_7e4 != 0xFFFF) {
        sub_DllField_0008DC1C(arg0->m_8->m_36c0, arg0->m_7e4);
        arg0->m_7e4 = 0xFFFF;
    }
    if (arg0->m_696 != 0) {
    sub_DllField_00001870(0xa014c,0,0xffffffff);
        arg0->m_696 = 0U;
    }
    sub_DllField_0008DBE4(arg0);
    if (arg0->m_96 != 9) {
        if (!(arg0->m_ac & 0xF)) {
            sub_DllField_00001F88(arg0->m_c, &arg0->m_a0);
        }
        arg0->m_96 = 9U;
        arg0->m_97 = 9;
    }
    if (arg0->m_c != 0) {
        arg0->m_c = 0;
    }
}
