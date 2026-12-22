//! DllField:0x00056CD8 sub_DllField_00056CD8
#include "types.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_48.h"
#include "DllField/Unk_DllField_EffectSys48Holder_48_174.h"
#include "DllField/Unk_DllField_struct_00056CD8_A1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "proto/sub_DllField_00002948.h"
extern "C" s32 sub_DllField_00002A30(u8 *, int);
extern "C" s32 sub_DllField_0007E2C0(u8 *, int);





extern "C" s32 sub_DllField_00056CD8(s32 arg0, Unk_DllField_struct_00056CD8_A1 *arg1) {
    u32 temp_r4;
    u8 temp_r6;
    Unk_DllField_EffectWork *temp_r0;
    Unk_DllField_EffectSys48Holder_48_174 *temp_r5;
    Unk_DllField_EffectPark *temp_r7;

    temp_r0 = (Unk_DllField_EffectWork *)sub_DllField_00001048();
    temp_r7 = temp_r0->m_park1C;
    Unk_DllField_EffectSys48Holder *ptr0 = temp_r0->m_sys0C;
    temp_r5 = ptr0->m_sys48->m_174;
    if (temp_r5 != 0) {
        temp_r4 = arg1->m_4;
        temp_r6 = temp_r5->m_80;
        if (temp_r4 >= 9U) {
            sub_DllField_00000330(0, 0, 0);
            return 0;
        }
        if (sub_DllField_00002948((u8 *)temp_r7, 0x20) != 0) {
            sub_DllField_00000330(0, 0, 0);
        } else {
            temp_r7->m_8 = (s32) temp_r6;
            if (temp_r6 != temp_r4) {
                sub_DllField_0007E2C0((u8 *)temp_r5, (u8) temp_r4);
            }
            sub_DllField_00002A30((u8 *)temp_r7, 0x20);
        }
        /* Duplicate return node #8. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
