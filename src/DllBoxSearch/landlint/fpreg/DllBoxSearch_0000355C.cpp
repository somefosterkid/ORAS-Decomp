//@flags: fpreg
//! DllBoxSearch:0x0000355C sub_DllBoxSearch_0000355C
#include "types.h"
#include "DllBoxSearch/Unk_BoxSearchMenu.h"
#include "DllBoxSearch/sub_DllBoxSearch_00000F40.h"
#include "DllBoxSearch/Unk_DllBoxSearch_struct_000005C0.h"
#include "DllBoxSearch/Unk_DllBoxSearch_struct_000005C0_28.h"
#include "DllBoxSearch/Unk_DllBoxSearch_struct_000005C0_28_0.h"
struct Unk_DllBoxSearch_struct_000005C0_28_0_18;
struct Unk_DllBoxSearch_struct_000005C0_28_0_4;

#include "DllBoxSearch/Unk_BoxSearchMenu.h"
extern "C" s32 sub_DllBoxSearch_00000348(Unk_DllBoxSearch_struct_000005C0_28_0_4 *, int, int);
extern "C" s32 sub_DllBoxSearch_00000350(Unk_DllBoxSearch_struct_000005C0_28_0_4 *, int, int, int);
extern "C" s32 sub_DllBoxSearch_00000358(Unk_DllBoxSearch_struct_000005C0_28_0_18 *, int, int);

extern "C" s32 sub_DllBoxSearch_00001198(u8 *, u8, u8, u8);

extern s32 data_DllBoxSearch_000063BC;

extern "C" s32 sub_DllBoxSearch_0000355C(Unk_DllBoxSearch_struct_000005C0 *arg0) {
    u8 temp_r6;
    Unk_DllBoxSearch_struct_000005C0_28 *temp_r4;
    Unk_DllBoxSearch_struct_000005C0_28_0 *temp_r5;
    temp_r4 = arg0->m_28;
    const s32 &k = 1;
    const s32 &k_2 = 2;
    if (sub_DllBoxSearch_00000348(temp_r4->m_0->m_4, k, k_2) == 0) {
        return 9;
    }
    {
        int k0 = 1;
        int k1 = 2;
        sub_DllBoxSearch_00000350(temp_r4->m_0->m_4, k0, k1, 0);
    }
    temp_r5 = temp_r4->m_0;
    temp_r6 = temp_r4->m_d0;
    {
        {
            sub_DllBoxSearch_00000198(temp_r5->m_4, 0, 0x11A, 1);
        }
    }
    sub_DllBoxSearch_00000198(temp_r5->m_4, 0, 0x11D, 1);
    sub_DllBoxSearch_00000190(temp_r5->m_4, 0, 0x10C, (&data_DllBoxSearch_000063BC)[temp_r6]);
    sub_DllBoxSearch_00000358(temp_r4->m_0->m_18, 1, 1);
    sub_DllBoxSearch_00000F40(arg0, temp_r4->m_d1, sub_DllBoxSearch_00001198((u8 *)arg0, temp_r4->m_d1, temp_r4->m_d3, temp_r4->m_d2));
    return 0xA;
}
