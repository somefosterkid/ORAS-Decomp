//! DllField:0x00062AE0 sub_DllField_00062AE0
#include "types.h"
#include "DllField/sub_DllField_00003508.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_1C.h"
#include "Pawn/amx.h"
#include "Unk_Rec12_DllField_00003508.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "DllField/sub_DllField_00003400.h"
#include "DllField/sub_DllField_00003408.h"

extern "C" s32 sub_DllField_00003640(s32 *, u16);






extern "C" s32 sub_DllField_00062AE0(AMX *amx, const cell *params) {
    Unk_Rec12_DllField_00003508 rec_0;
    s32 temp_r4;
    u16 temp_r4_2;
    u16 temp_r5;

    temp_r4_2 = (u16) params[1];
    temp_r5 = (u16) params[2];
    sub_DllField_00003508((s32 *)&rec_0, (((Unk_DllField_EffectWork *)sub_DllField_00001048())->m_sys0C->m_1c->m_0 + 132096), temp_r4_2);
    if (sub_DllField_00003400((s32 *)&rec_0) != 0) {
        sub_DllField_00000330(0, 0, 0);
        sub_DllField_00003408((s32 *)&rec_0);
        return 1;
    }
    temp_r4 = sub_DllField_00003640((s32 *)&rec_0, temp_r5);
    sub_DllField_00003408((s32 *)&rec_0);
    return temp_r4;
}
