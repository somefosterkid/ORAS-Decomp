//! DllField:0x00054DB0 sub_DllField_00054DB0
//@flags: fpreg
#include "types.h"
#include "Pawn/amx.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_1C.h"
#include "DllField/sub_DllField_00002BA0.h"
#include "proto/sub_DllField_00002958.h"
#include "DllField/sub_DllField_00002A30.h"
extern "C" s32 sub_DllField_00054DB0(AMX *, const cell *params) {
    u8 kind = (u8) params[2];
    f32 rate = (f32) params[1] * 0.01f;
    Unk_DllField_EffectWork *work = sub_DllField_00001048();
    sub_DllField_00002BA0(work->m_sys0C->m_1c->m_24, kind, rate);
    if (params[1] == 100) {
        sub_DllField_00002958(work->m_park1C, 8);
    } else {
        sub_DllField_00002A30(work->m_park1C, 8);
    }
    return 0;
}
