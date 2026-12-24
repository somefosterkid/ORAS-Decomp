//! 0x004B29D4 sub_main_004B29D4
#include "types.h"
#include "main/Unk_sub_main_004B2934_temp_r1.h"
#include "main/Unk_sub_main_004B2934_Arg0.h"
extern "C" s32 sub_main_002D3334(s32 *, u8 *, u32);
static __forceinline s32 Get(Unk_sub_main_004B2934_Arg0 *arg0, u32 arg1) {
    s32 sp0[3];
    Unk_sub_main_004B2934_temp_r1 *temp_r1;
    if (arg0->m_4 != 0) {
        temp_r1 = arg0->m_0;
        if ((temp_r1->m_44 == 0) && (sub_main_002D3334(sp0, (u8 *)temp_r1, arg1) != 0)) {
            return sp0[0];
        }
    }
    return 0;
}
extern "C" s32 sub_main_004B29D4(Unk_sub_main_004B2934_Arg0 *arg0) {
    return Get(arg0, 0);
}
