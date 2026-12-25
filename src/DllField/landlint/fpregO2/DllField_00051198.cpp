//@flags: fpregO2
//! DllField:0x00051198 sub_DllField_00051198
#include "types.h"
#include "Pawn/amx.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/FieldSysChain.h"
#include "DllField/Unk_DllField_PosParams.h"
#include "DllField/sub_DllField_000A022C.h"

extern "C" int sub_DllField_00051198(AMX *amx, const Unk_DllField_PosParams *params)
{
    Vec3 v = params->m_pos;
    FieldMgr100 *target = sub_DllField_00001048()->m_sys0C->m_world48->Get100();
    sub_DllField_000A022C(target, Vec3Init(v.x, v.y, v.z));
    return 0;
}
