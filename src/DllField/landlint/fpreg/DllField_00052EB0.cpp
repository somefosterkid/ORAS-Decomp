//! DllField:0x00052EB0 sub_DllField_00052EB0
//@flags: fpreg
#include "types.h"
#include "Pawn/amx.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/FieldTrainerEye.h"
#include "DllField/sub_DllField_0007E840.h"
#include "DllField/sub_DllField_00002A40.h"
extern "C" s32 sub_DllField_00052EB0(AMX *, const cell *params) {
    s32 a4 = params[2];
    s32 a5 = params[3];
    u16 a3 = (u16) params[1];
    Unk_DllField_EffectWork *work = sub_DllField_00001048();
    Unk_DllField_EffectSys48Holder *holder = work->m_sys0C;
    void *heapOwner = holder->m_18;
    Unk_DllField_EffectSys48Holder_1C *sub = holder->m_1c;
    u32 word = sub_DllField_000013E0(work)->m_90u;
    sub_DllField_00002A40(sub_DllField_0007E840(heapOwner), sub, word, a3, (u16) a4, (u16) a5);
    return 0;
}
