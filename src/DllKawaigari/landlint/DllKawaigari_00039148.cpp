//! DllKawaigari:0x00039148 sub_DllKawaigari_00039148
#include "types.h"
#include "DllKawaigari/Unk_sub_DllKawaigari_00039148_Arg0.h"
#include "DllKawaigari/Unk_sub_DllKawaigari_00039148_temp_r0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_DllKawaigari_00039148(Unk_sub_DllKawaigari_00039148_Arg0 *arg0) {
    Unk_sub_DllKawaigari_00039148_temp_r0 *temp_r0;

    temp_r0 = (Unk_sub_DllKawaigari_00039148_temp_r0 *)((u8 *) ((arg0->m_4 + 4)));
    if (temp_r0->m_18 > temp_r0->m_10) {
        return 1;
    }
    return 0;
}
