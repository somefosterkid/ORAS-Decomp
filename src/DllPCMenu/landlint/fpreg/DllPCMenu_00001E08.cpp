//@flags: fpreg
//! DllPCMenu:0x00001E08 sub_DllPCMenu_00001E08
#include "types.h"
#include "DllPCMenu/sub_DllPCMenu_00000290.h"
#include "DllPCMenu/Unk_DllPCMenu_struct_00000530.h"
#include "DllPCMenu/Unk_DllPCMenu_struct_00000530_24.h"
#include "DllPCMenu/Unk_DllPCMenu_struct_00000530_28.h"
#include "DllPCMenu/Unk_DllPCMenu_struct_00000530_28_4.h"
#include "DllPCMenu/Unk_DllPCMenu_struct_00000530_28_0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_DllPCMenu_struct_00000530_28_0;
typedef long long s64;
typedef unsigned long long u64;


#include "proto/sub_DllPCMenu_00000190.h"
extern "C" s32 sub_DllPCMenu_00000200(s32, int);

extern "C" s32 sub_DllPCMenu_000013A0(u8 *, int);
extern "C" s32 sub_DllPCMenu_0000158C(u8 *, int);
extern "C" s32 sub_DllPCMenu_000015E4(u8 *);
extern "C" s32 sub_DllPCMenu_0000165C(u8 *);
extern "C" s32 sub_DllPCMenu_00001864(u8 *);
extern "C" s32 sub_DllPCMenu_00001904(u8 *);
extern "C" s32 sub_DllPCMenu_00001AE0(Unk_DllPCMenu_struct_00000530_28_0 *, int);










extern "C" s32 sub_DllPCMenu_00001E08(Unk_DllPCMenu_struct_00000530 *arg0) {
    s32 temp_r0_2;
    Unk_DllPCMenu_struct_00000530_24 *temp_r0;
    Unk_DllPCMenu_struct_00000530_28 *temp_r4;

    temp_r0 = arg0->m_24;
    if (temp_r0->m_2 != 1) {
        if (temp_r0 != 0) {
            sub_DllPCMenu_00000290(arg0->m_24);
            arg0->m_24 = 0;
        }
        sub_DllPCMenu_0000165C((u8 *)arg0);
        sub_DllPCMenu_000015E4((u8 *)arg0);
        temp_r4 = arg0->m_28;
        sub_DllPCMenu_00001864((u8 *)arg0);
        temp_r0_2 = sub_DllPCMenu_000013A0((u8 *)arg0, 0xE);
        temp_r4->m_28 = temp_r0_2;
        s32 h = temp_r4->m_4->m_1c;
        sub_DllPCMenu_00000200(h, (u8) temp_r0_2);
        sub_DllPCMenu_00001AE0(temp_r4->m_0, 1);
        sub_DllPCMenu_00000190(temp_r4->m_0->m_c, 0);
        sub_DllPCMenu_00001904((u8 *)arg0);
        return sub_DllPCMenu_0000158C((u8 *)arg0, 8);
    }
    if (temp_r0 != 0) {
        sub_DllPCMenu_00000290(arg0->m_24);
        arg0->m_24 = 0;
    }
    return 0xF;
}
