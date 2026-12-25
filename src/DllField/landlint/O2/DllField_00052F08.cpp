//! DllField:0x00052F08 sub_DllField_00052F08
//@flags: O2
#include "types.h"
#include "Pawn/amx.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "main/Unk_sub_003D51A4_Arg1.h"
#include "DllField/sub_DllField_00002A48.h"
#include "DllField/sub_DllField_00002A50.h"
#include "proto/sub_DllField_00002A58.h"
#include "proto/sub_DllField_00002A60.h"
#include "proto/sub_DllField_00002940.h"
extern "C" s32 sub_DllField_00052F08(AMX *, const cell *params) {
    Unk_DllField_EffectWork *work = sub_DllField_00001048();
    Unk_sub_003D51A4_Arg0 *obj = sub_DllField_00002A48(work->m_sys0C);
    s32 on = params[1];
    if (on != 0) {
        on = 1;
    }
    Unk_sub_003D51A4_Arg1 flag;
    flag.m_0 = (u8) on;
    sub_DllField_00002A50(obj, &flag);
    sub_DllField_00002A58(work, obj);
    sub_DllField_00002A60(work);
    sub_DllField_00002940(work);
    return 0;
}
