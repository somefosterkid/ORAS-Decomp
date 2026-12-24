//@flags: fpreg
//! DllPCMenu:0x00001260 sub_DllPCMenu_00001260
#include "types.h"
#include "DllPCMenu/sub_DllPCMenu_00000200.h"
#include "DllPCMenu/sub_DllPCMenu_000002C8.h"
#include "DllPCMenu/sub_DllPCMenu_000002D0.h"
#include "DllPCMenu/Unk_DllPCMenu_struct_00000530.h"
#include "DllPCMenu/Unk_DllPCMenu_struct_00000530_24.h"
#include "DllPCMenu/Unk_DllPCMenu_struct_00000530_28.h"
#include "DllPCMenu/Unk_DllPCMenu_struct_00000530_28_4.h"
#include "DllPCMenu/Unk_DllPCMenu_struct_00000530_28_0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "proto/sub_DllPCMenu_00000190.h"
extern "C" s32 sub_DllPCMenu_000001F8(u32 a, u32 b, u32 c);

#include "DllPCMenu/sub_DllPCMenu_00000290.h"
extern "C" s32 sub_DllPCMenu_00000530(u8 *);
extern "C" s32 sub_DllPCMenu_000013A0(u8 *, int);
extern "C" s32 sub_DllPCMenu_0000158C(u8 *, int);
extern "C" s32 sub_DllPCMenu_000015E4(u8 *);
extern "C" s32 sub_DllPCMenu_0000165C(u8 *);
extern "C" s32 sub_DllPCMenu_00001904(u8 *);










typedef double f64;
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


extern "C" s32 sub_DllPCMenu_00001260(Unk_DllPCMenu_struct_00000530 *arg0) {
    Unk_DllPCMenu_struct_00000530_24 *temp_r0 = arg0->m_24;
    s32 temp_r5 = temp_r0->m_24;
    if (temp_r0->m_30 == 1) {
        if (temp_r0 != 0) {
            sub_DllPCMenu_00000290(temp_r0);
            arg0->m_24 = 0;
        }
        return 0xF;
    }
    if (temp_r0 != 0) {
        sub_DllPCMenu_00000290(temp_r0);
        arg0->m_24 = 0;
    }
    sub_DllPCMenu_0000165C((u8 *)arg0);
    sub_DllPCMenu_000015E4((u8 *)arg0);
    Unk_DllPCMenu_struct_00000530_28 *temp_r4 = arg0->m_28;
    sub_DllPCMenu_00000530((u8 *)arg0);
    if (temp_r5 == 0) {
        temp_r4->m_28 = sub_DllPCMenu_000013A0((u8 *)arg0, 7);
    } else if (temp_r5 == 1) {
        temp_r4->m_28 = sub_DllPCMenu_000013A0((u8 *)arg0, 6);
    } else if (temp_r5 == 2) {
        temp_r4->m_28 = sub_DllPCMenu_000013A0((u8 *)arg0, 5);
    } else if (temp_r5 == 3) {
        temp_r4->m_28 = sub_DllPCMenu_000013A0((u8 *)arg0, 8);
    } else {
        sub_DllPCMenu_000001F8(0, 0, 0);
        temp_r4->m_28 = 0;
    }
    sub_DllPCMenu_00000200(temp_r4->m_4->m_1c, (u8) temp_r4->m_28);
    sub_DllPCMenu_00000190(temp_r4->m_0->m_c, 0);
    sub_DllPCMenu_00001904((u8 *)arg0);
    return sub_DllPCMenu_0000158C((u8 *)arg0, 8);
}
