//! DllField:0x0004DC28 sub_DllField_0004DC28
#include "types.h"
#include "DllField/sub_DllField_00000B28.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_1C.h"
#include "Pawn/amx.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_DllField_C62E0_Src;
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;



#include "proto/sub_DllField_00001000.h"
#include "proto/sub_DllField_000010A8.h"
extern "C" s32 sub_DllField_000024F8(void *, int);






extern "C" s32 sub_DllField_0004DC28(AMX *amx, const cell *params) {
    void *temp_r0;
    Unk_DllField_C62E0_Src *temp_r6;
    u16 temp_r4;
    u16 temp_r5;
    u32 temp_r4_2;

    temp_r4 = (u16) params[1];
    temp_r5 = (u16) params[2];
    temp_r6 = ((Unk_DllField_EffectWork *)sub_DllField_00001048())->m_sys0C->m_1c->m_14;
    if (sub_DllField_00000B28(temp_r6) <= (u32) temp_r4) {
        sub_DllField_00000330(0, 0, 0);
        return 0;
    }
    temp_r0 = sub_DllField_000010A8(temp_r6, temp_r4);
    temp_r4_2 = sub_DllField_00001000(temp_r0);
    sub_DllField_000024F8(temp_r0, (u8) temp_r5);
    if (sub_DllField_00001000(temp_r0) <= temp_r4_2) {
        return 0;
    }
    return 1;
}
