//@flags: fpreg
//! 0x004E49FC sub_main_004E49FC
#include "types.h"
#include "RemovedCall.h"
#include "main/Unk_sub_main_003DE1FC.h"   // Unk_Rand_00164710
#include "main/Unk_sub_004EA230_Arg0.h"
#include "main/Unk_sub_main_004E49FC.h"

extern "C" u32 sub_main_0012FE90(void *a, u32 b);
extern "C" s32 sub_main_004EA230(Unk_sub_004EA230_Arg0 *arg);
extern "C" void sub_main_0010FC54(Unk_Rand_00164710 *rand, u32 seed);
extern "C" u32 sub_main_00164710(Unk_Rand_00164710 *rand);

extern "C" Unk_sub_main_004E49FC_Rec22 data_00585D18[];

extern "C" s32 sub_main_004E49FC(Unk_sub_main_004E49FC_Arg0 *arg0, void *arg1, Unk_sub_004EA230_Arg0 *arg2, u32 arg3, Unk_sub_main_004E49FC_Key key, s32 arg6, s32 *arg7, s32 *arg8) {
    Unk_Rand_00164710 rand;
    u32 i;
    u32 j;
    u32 count2;

    for (i = 0; i < arg0->m_0; i++) {
        if (arg0->m_8[i].m_a == key.m_0 && sub_main_0012FE90(arg1, (u16)(arg0->m_8[i].m_2 + 0x400 + 0x4C)) == 0) {
            if (arg0->m_8[i].m_4 == key.m_4 && arg0->m_8[i].m_8 == arg6) {
                *arg7 = arg0->m_8[i].m_0;
                *arg8 = arg0->m_8[i].m_2;
                return 1;
            }
        }
    }

    count2 = arg0->m_4;
    for (j = 0; j < count2; j++) {
        Unk_sub_main_004E49FC_Rec22 *rec = &data_00585D18[j];
        if (rec->m_0 == key.m_0 && (!(rec->m_2 & 0x8000) || sub_main_004EA230(arg2) == 1)) {
            if (sub_main_0012FE90(arg1, (rec->m_2 & ~0x8000) + 0x400 + 0x4C) == 0 && rec->m_4 == key.m_4) {
                if (rec->m_8 == arg6) {
                    sub_removed(&rand);
                    sub_main_0010FC54(&rand, arg3);
                    *arg7 = rec->m_a[sub_main_00164710(&rand) % 6];
                    *arg7 = rec->m_2 & ~0x8000;
                    return 1;
                }
            }
        }
    }
    return 0;
}
