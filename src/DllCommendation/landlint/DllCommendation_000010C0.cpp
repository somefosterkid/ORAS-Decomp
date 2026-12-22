//! DllCommendation:0x000010C0 sub_DllCommendation_000010C0
#include "types.h"
#include "DllCommendation/Unk_DllCommendation_struct_0000100C.h"
#include "DllCommendation/Unk_DllCommendation_struct_0000100C_9C.h"
#include "DllCommendation/Unk_DllCommendation_struct_0000100C_9C_0.h"
#include "DllCommendation/Unk_DllCommendation_struct_0000100C_A4.h"
#include "DllCommendation/Unk_DllCommendation_struct_0000100C_A4_0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllCommendation_000001F0(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllCommendation_00000338(void);
extern "C" s32 sub_DllCommendation_00000340(u8 *);
extern "C" s32 sub_DllCommendation_00000348(u8 *);
extern "C" s32 sub_DllCommendation_00000350(u8 *);





extern s32 data_DllCommendation_00002200;

extern "C" void sub_DllCommendation_000010C0(Unk_DllCommendation_struct_0000100C *arg0) {
    Unk_DllCommendation_struct_0000100C_9C *temp_r0;
    Unk_DllCommendation_struct_0000100C_A4 *temp_r0_2;

    temp_r0 = arg0->m_9c;
    s32* p_data_DllCommendation_000021005 = &data_DllCommendation_00002200;
    arg0->m_0 = &(*p_data_DllCommendation_000021005);
    arg0->m_74 = ((u8 *) &(*p_data_DllCommendation_000021005) + 0x40);
    if (temp_r0 != 0) {
        temp_r0->m_0->m_4(temp_r0);
        arg0->m_9c = 0;
    }
    if (arg0->m_a4 != 0) {
        if (sub_DllCommendation_00000338() == 0) {
            sub_DllCommendation_000001F0(0, 0, 0);
        }
        temp_r0_2 = arg0->m_a4;
        if (temp_r0_2 != 0) {
            temp_r0_2->m_0->m_4(temp_r0_2);
            arg0->m_a4 = 0;
        }
    }
    sub_DllCommendation_00000340((u8 *)arg0);
    sub_DllCommendation_00000348((u8 *)arg0);
    sub_DllCommendation_00000350((u8 *)arg0);
}
