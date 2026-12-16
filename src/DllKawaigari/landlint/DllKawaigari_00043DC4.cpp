//! DllKawaigari:0x00043DC4 sub_DllKawaigari_00043DC4
#include "types.h"
#include "DllKawaigari/Unk_sub_DllKawaigari_00043DC4_temp_r4_0.h"
#include "DllKawaigari/Unk_sub_DllKawaigari_00043DC4_temp_r4.h"
#include "DllKawaigari/Unk_sub_DllKawaigari_00043DC4_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllKawaigari_000004A8(u8 *, float);
extern "C" s32 sub_DllKawaigari_0001EE04(...);


extern "C" s32 sub_DllKawaigari_00043DC4(Unk_sub_DllKawaigari_00043DC4_Arg0 *arg0) {
    Unk_sub_DllKawaigari_00043DC4_temp_r4 *temp_r4;

    if (arg0->m_8 == 0) {
        return 0;
    }
    temp_r4 = arg0->m_4;
    sub_DllKawaigari_0001EE04();
    if (!(temp_r4->m_1c > temp_r4->m_14)) {
        temp_r4->m_0->m_18((u8 *)temp_r4, temp_r4->m_4a);
        sub_DllKawaigari_000004A8((u8 *)temp_r4, 1.0f);
    }
    return 1;
}
