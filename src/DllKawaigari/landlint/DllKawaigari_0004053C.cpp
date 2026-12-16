//! DllKawaigari:0x0004053C sub_DllKawaigari_0004053C
#include "types.h"
#include "DllKawaigari/sub_DllKawaigari_0001DFAC.h"
#include "DllKawaigari/Unk_sub_DllKawaigari_0004053C_Arg1.h"
#include "DllKawaigari/Unk_sub_DllKawaigari_0004053C_temp_r4.h"
#include "Unk_DllKawaigari_Root.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;





extern "C" s32 sub_DllKawaigari_0004053C(s32 arg0, Unk_sub_DllKawaigari_0004053C_Arg1 *arg1) {
    Unk_sub_DllKawaigari_0004053C_temp_r4 *temp_r4;

    temp_r4 = (Unk_sub_DllKawaigari_0004053C_temp_r4 *)(data_DllKawaigari_0010CD64.m_10);
    sub_DllKawaigari_0001DFAC(temp_r4, 0, arg1->m_4);
    return temp_r4->m_1b8;
}
