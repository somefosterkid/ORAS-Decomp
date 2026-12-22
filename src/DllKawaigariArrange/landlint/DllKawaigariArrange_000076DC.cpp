//! DllKawaigariArrange:0x000076DC sub_DllKawaigariArrange_000076DC
#include "types.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_vtable_000086BC.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "m2c_pmf.h"


extern "C" s32 sub_DllKawaigariArrange_00000600(void);
#include "m2c_pmf.h"

extern s32 data_DllKawaigariArrange_0000837C;

static inline s32 Run_(M2cPmfHost *h, M2cPmfS32 *t, s32 i) {
    return (h->*t[i])();
}
extern "C" s32 sub_DllKawaigariArrange_000076DC(Unk_DllKawaigariArrange_vtable_000086BC *arg0) {
    s32 temp_r0_2;
    Unk_DllKawaigariArrange_Holder *temp_r4;
    Unk_DllKawaigariArrange_Entry *temp_r5;

    temp_r4 = arg0->m_24;
    temp_r5 = temp_r4->m_34;
    temp_r0_2 = Run_((M2cPmfHost *)temp_r4, (M2cPmfS32 *)&data_DllKawaigariArrange_0000837C, temp_r4->m_24);
    temp_r4->m_24 = temp_r0_2;
    if (temp_r0_2 == 0x15) {
        return 1;
    }
    if ((temp_r5 != 0) && (temp_r5->m_c->m_4 != 0)) {
        sub_DllKawaigariArrange_00000600();
    }
    return 0;
}
