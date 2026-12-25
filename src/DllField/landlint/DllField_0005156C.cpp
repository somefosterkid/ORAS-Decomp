//! DllField:0x0005156C sub_DllField_0005156C
#include "types.h"
#include "Pawn/amx.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_1C.h"
#include "DllField/FieldSysChain.h"

extern "C" s32 sub_DllField_0005156C(AMX *amx, const cell *params)
{
    u32 a = params[1];
    u32 b = params[2];
    FieldWork *work = sub_DllField_00001048()->m_sys0C->m_1c->m_work;
    u32 *tbl = &work->m_1fff8;  // needed for the match
    u32 *e = tbl + (a & 0xff);
    u32 v = e[1] + (b & 0xffff);
    if (v > 999) v = 999;
    e[1] = v;
    return 0;
}
