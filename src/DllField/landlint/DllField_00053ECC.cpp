//! DllField:0x00053ECC sub_DllField_00053ECC
#include "types.h"
#include "proto/_ZN25Unk_DllField_AA50Member08D1Ev.h"
#include "DllField/sub_DllField_00001500.h"
#include "DllField/sub_DllField_000022C8.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_DllField_00000860(s32 *);


extern "C" s32 sub_DllField_00002688(s32 *, s32 *);
extern "C" s32 sub_DllField_00002B00(s32 *);
extern "C" s32 sub_DllField_00002B08(s32 *, s32);
extern "C" u32 sub_DllField_00002B10(s32 *);
extern "C" s32 sub_DllField_00002B18(s32 *);










extern "C" u16 sub_DllField_00053ECC(void) {
    s32 sp0[4];
    s32 sp10[2];
    s32 *temp_r4_2;
    s32 temp_r4_3;
    u16 temp_r4;

    temp_r4_2 = (s32 *)(((Unk_DllField_EffectWork *)sub_DllField_00001048())->m_sys0C->m_1c);
    sub_DllField_000022C8(*temp_r4_2 + 0x12000 + 0x9A0);
    sub_DllField_00000860(sp10);
    sub_DllField_00002688(temp_r4_2, sp10);
    temp_r4_3 = sub_DllField_00001500(*temp_r4_2 + 0x1000 + 0x44);
    sub_DllField_00002B00(sp0);
    sub_DllField_00002B08(sp0, temp_r4_3);
    temp_r4 = sub_DllField_00002B10(sp0);
    sub_DllField_00002B18(sp0);
    _ZN25Unk_DllField_AA50Member08D1Ev(sp10);
    return temp_r4;
}
