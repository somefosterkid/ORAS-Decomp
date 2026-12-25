//! DllField:0x000585D0 sub_DllField_000585D0
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_PosRequest.h"
#include "DllField/Unk_DllField_EffectWork.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/FieldMonMessage.h"
#include "proto/sub_DllField_00000BD0.h"
#include "DllField/sub_DllField_0008EBAC.h"

extern "C" s32 sub_DllField_000585D0(int unused_g6, Unk_DllField_PosRequest *posRequest) {
    Vec3 vec3;
    f32 x_;
    f32 y_;
    f32 z_;
    FieldMoveActor *sys;
    FieldEvActor *fieldEvActor;
    u16 value;
    u16 id;
    x_ = posRequest->m_08.x;
    y_ = posRequest->m_08.y;
    z_ = posRequest->m_08.z;
    value = (u16) posRequest->m_04;
    id = value;
    sys = sub_DllField_000022B8(sub_DllField_0008C078(sub_DllField_00001048()->m_sys0C->m_world48), id);
    if (sys != 0) {
        vec3.Set(x_, y_, z_);
        fieldEvActor = sub_DllField_00000BD0(sys);
        if (fieldEvActor != 0) {
            sub_DllField_0008EBAC(fieldEvActor, &vec3);
        } else {
            sub_DllField_00000330(0, 0, 0);
        }
    }
    return 0;
}
