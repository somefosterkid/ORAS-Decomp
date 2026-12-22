//! DllField:0x00055B30 sub_DllField_00055B30
#include "types.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_48.h"
#include "DllField/Unk_DllField_EffectSys48Holder_48_174.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


#include "proto/sub_DllField_00002948.h"
#include "proto/sub_DllField_00002958.h"
extern "C" s32 sub_DllField_0007E2C0(u8 *, int);





extern "C" s32 sub_DllField_00055B30(void) {
    s32 temp_r6;
    u8 temp_r7;
    Unk_DllField_EffectWork *temp_r0;
    Unk_DllField_EffectPark *temp_r4;
    Unk_DllField_EffectSys48Holder_48_174 *temp_r5;

    temp_r0 = (Unk_DllField_EffectWork *)sub_DllField_00001048();
    Unk_DllField_EffectSys48Holder *ptr0 = temp_r0->m_sys0C;
 temp_r4 = temp_r0->m_park1C;
    temp_r5 = ptr0->m_sys48->m_174;
    if (temp_r5 == 0) return 0;
    temp_r7 = temp_r5->m_80;
    temp_r6 = temp_r4->m_8;
    if (sub_DllField_00002948((u8 *)temp_r4, 0x20) != 0) {
      if (temp_r7 != temp_r6) {
        sub_DllField_0007E2C0((u8 *)temp_r5, (u8) temp_r6);
      }
      temp_r4->m_8 = 9;
      sub_DllField_00002958(temp_r4, 0x20);
      return 0;
    }
    sub_DllField_00000330(0, 0, 0);
    return 0;
}
