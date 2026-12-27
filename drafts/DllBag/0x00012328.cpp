//@flags: fpreg
//! DllBag:0x00012328 sub_DllBag_00012328
#include "types.h"
#include "DllBag/Unk_sub_DllBag_00012328.h"
extern "C" const Unk_DllBag_Rodata_00015400 data_DllBag_00015400;
extern "C" __softfp int sub_DllBag_000001D8(Unk_DllBag_Window_00012328 *a0, s32 a1, s32 a2, s32 a3, f32 a4);
extern "C" int sub_DllBag_000001E8(Unk_DllBag_Window_00012328 *a0, s32 a1, s32 a2, s32 a3);
extern "C" int sub_DllBag_00000548(Unk_DllBag_Window_00012328 *a0, s32 a1, s32 a2, s32 a3, u32 a4, s32 a5, s32 a6, s32 a7, s32 a8);
extern "C" int sub_DllBag_000006D8(Unk_DllBag_Window_00012328 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);

extern "C" __softfp void sub_DllBag_00012328(Unk_sub_DllBag_00012328_Arg0 *arg0, const u16 *values, s32 numeric, s32 visible, f32 value)
{
    Unk_DllBag_Ids_00012328 table = data_DllBag_00015400.m_2fc;
    if (visible != 0) {
        sub_DllBag_000001E8(arg0->m_8, 2, 0x29, 1);
        sub_DllBag_000001E8(arg0->m_8, 2, 0x2C, 1);
        sub_DllBag_000001E8(arg0->m_8, 2, 0x30, 1);
        sub_DllBag_000001E8(arg0->m_8, 2, 0x34, 1);
        sub_DllBag_000001E8(arg0->m_8, 2, 0x38, 1);
        sub_DllBag_000001E8(arg0->m_8, 2, 0x3C, 1);
        sub_DllBag_000001E8(arg0->m_8, 2, 0x40, 1);
        {
            u32 i = 0;
            for (;;) {
                if (i >= 6) {
                    break;
                }
                sub_DllBag_000001E8(arg0->m_8, 2, (&table.m_0)[i], 1);
                if (numeric == 0) {
                    f32 value_in = value;
                    sub_DllBag_000006D8(arg0->m_8, 0, values[i], 3, 0, 1);
                    {
                        Unk_DllBag_Window_00012328 * *g_8 = &arg0->m_8;
                        sub_DllBag_000001D8((*g_8), 2, (&table.m_0)[i], 0x7F, value_in);
                    }
                } else {
                    sub_DllBag_00000548(arg0->m_8, 2, (&table.m_0)[i], 0x9E, values[i], 3, 0, 0, 1);
                }
                i++;
            }
        }
    } else {
        sub_DllBag_000001E8(arg0->m_8, 2, 0x29, 0);
    }
}
