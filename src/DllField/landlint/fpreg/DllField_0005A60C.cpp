//@flags: fpreg
//! DllField:0x0005A60C sub_DllField_0005A60C
#include "types.h"
#include "Pawn/amx.h"
#include "Vec3.h"
#include "DllField/FieldSysChain.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/sub_DllField_00036EB8.h"
#include "DllField/sub_DllField_00002A30.h"
#include "proto/sub_DllField_00002940.h"

extern "C" s32 sub_DllField_0005A60C(void *cmd, const cell *params)
{
    Vec3 v;
    Unk_DllField_EffectWork *sys = sub_DllField_00001048();
    FieldMoveMapData *map = sys->m_sys0C->m_world48->m_10c;
    v.Set((f32)(params[1] * 0x12 + 9), (f32)params[2], (f32)(params[3] * 0x12 + 9));
    sub_DllField_00036EB8(map, &v);
    sub_DllField_00002A30(sys->m_park1C, 0x80);
    sub_DllField_00002940(sys);
    return 0;
}
