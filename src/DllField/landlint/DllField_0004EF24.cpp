//! DllField:0x0004EF24 sub_DllField_0004EF24
#include "types.h"
#include "Unk_Rec8_DllField_00000860.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
extern "C" {
s32 sub_DllField_00000860(s32 *);
Unk_DllField_EffectWork *sub_DllField_00001048(void);
s32 sub_DllField_00002688(Unk_DllField_EffectSys48Holder_1C *, s32 *);
s32 sub_DllField_00002690(s32 *);
s32 sub_DllField_00000828(s32 *);
}
extern "C" u32 sub_DllField_0004EF24(void) {
    Unk_Rec8_DllField_00000860 rec_0;
    Unk_DllField_EffectSys48Holder_1C *park = sub_DllField_00001048()->m_sys0C->m_1c;
    sub_DllField_00000860((s32 *)&rec_0);
    sub_DllField_00002688(park, (s32 *)&rec_0);
    s64 r = sub_DllField_00002690((s32 *)&rec_0) + (s64)1;
    sub_DllField_00000828((s32 *)&rec_0);
    return (u32)r;
}
