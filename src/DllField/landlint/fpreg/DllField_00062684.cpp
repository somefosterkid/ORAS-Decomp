//@flags: fpreg
//! DllField:0x00062684 sub_DllField_00062684
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_Objs_7181.h"
#include "DllField/Unk_DllField_EffectWork.h"
#include "DllField/FieldSysChain.h"
#include "DllField/sub_DllField_00002B80.h"
#include "DllField/sub_DllField_00003620.h"
#include "DllField/Unk_DllField_MapBlockParts.h"
#include "proto/sub_DllField_00002940.h"

extern "C" u32 sub_DllField_00062684(void *, Unk_DllField_62684_Args *args) {
    Unk_DllField_EffectWork *ctx = sub_DllField_00001048();
    FieldSysMgr *mgr = ctx->m_0c;
    FieldMgr48 *obj = mgr->m_48;
    u32 dir = args->m_10 & 0xff;
    s32 gx = args->m_8;
    s32 flag = args->m_4;
    FieldSysSub1C *map = mgr->m_1c;
    s32 gz = args->m_C;
    u16 id = obj->m_f0;
    Vec3Init pos(0.0f, 0.0f, 0.0f);
    if (gx < 0 || gz < 0) {
        if (sub_DllField_00003620(map, obj, &pos) == 0) {
            sub_DllField_00000420(0, 0, 0);
        }
        pos.z += 18.0f;
        dir = 0;
    } else {
        f32 fx = (f32)gx * 18.0f;
        s32 gz_in = gz;  // needed for the match
        {
            f32 k = 9.0f;
            pos.x = fx + k;
        }
        f32 fz = (f32)gz_in * 18.0f;
        pos.z = fz + 9.0f;
    }
    sub_DllField_00002B80(mgr, id, &pos, dir, 0, 0, flag != 0, 1, 0, 1);
    sub_DllField_00002940(ctx);
    return 0;
}
