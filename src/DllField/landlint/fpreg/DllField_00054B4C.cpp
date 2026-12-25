//! DllField:0x00054B4C sub_DllField_00054B4C
//@flags: fpreg
#include "types.h"
#include "Pawn/amx.h"
#include "Vec3.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/sub_DllField_00002B80.h"
#include "proto/sub_DllField_00002A58.h"
#include "proto/sub_DllField_00002A60.h"
#include "proto/sub_DllField_00002940.h"
extern "C" s32 sub_DllField_00054B4C(AMX *, const cell *params) {
    u16 id = (u16) params[1];
    Vec3 pos;
    pos.Set((f32) (params[2] * 0x12), (f32) params[3], (f32) (params[4] * 0x12));
    u8 dir = (u8) params[5];
    s32 a5, a6, a7, a9;
    if (params[6] != 0) {
        a5 = 1;
    } else {
        a5 = 0;
    }
    if (params[7] != 0) {
        a6 = 1;
    } else {
        a6 = 0;
    }
    if (params[8] != 0) {
        a7 = 1;
    } else {
        a7 = 0;
    }
    if (params[9] != 0) {
        a9 = 1;
    } else {
        a9 = 0;
    }
    Unk_DllField_EffectWork *sys = sub_DllField_00001048();
    FieldSysMgr *mgr = sys->m_0c;
    void *event = sub_DllField_00002B80(mgr, id, &pos, dir, 0, a5, a6, a7 ^ 1, 0, a9);
    if (a7 != 0) {
        sub_DllField_00002A58(sys, event);
        sub_DllField_00002A60(sys);
        sub_DllField_00002940(sys);
    } else {
        sub_DllField_00002940(sys);
    }
    return 0;
}
