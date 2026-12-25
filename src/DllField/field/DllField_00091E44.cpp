//! DllField:0x00091E44 sub_DllField_00091E44
#include <math.h>
#include "types.h"
#include "gdata/main.h"
#include "DllField/FieldMonMessage.h"
#include "DllField/Unk_DllField_Parts_00091E44.h"

static inline bool IsEnd(Unk_DllField_Parts_00091E44 *arg0, u32 arg1) {
    Unk_DllField_Anim_00091E44 *o = arg0->m_2c;
    if (o->vf54(arg1) > 0.0f && (o = arg0->m_2c, o->vf63(arg1) != 0)) {
        o = arg0->m_2c;
        f32 end = o->GetEndFrame(arg1) - 1.0f;
        o = arg0->m_2c;
        f32 cur = o->GetFrame(arg1);
        if (!(fabsf(end - cur) > data_005A4310)) return true;
        return cur > end;
    }
    o = arg0->m_2c;
    return o->vf62(arg1) != 0;
}
extern "C" bool sub_DllField_00091E44(Unk_DllField_Parts_00091E44 *arg0, u32 arg1) {
    u32 id = arg1;
    if (id < 0x10U) {
        if (arg0->m_70[id] != 0) {
            return IsEnd(arg0, id);
        }
    } else {
        sub_DllField_00000330(0, 0, 0);
    }
    return true;
}
