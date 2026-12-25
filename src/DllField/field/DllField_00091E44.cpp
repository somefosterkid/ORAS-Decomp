//! DllField:0x00091E44 sub_DllField_00091E44
#include <math.h>
#include "types.h"
#include "gdata/main.h"
#include "DllField/FieldMonMessage.h"
#include "DllField/Unk_DllField_Parts_00091E44.h"

static inline bool IsEnd(Unk_DllField_Parts_00091E44 *parts, u32 id2) {
    Unk_DllField_Anim_00091E44 *o = parts->m_2c;
    if (o->vf54(id2) > 0.0f && (o = parts->m_2c, o->vf63(id2) != 0)) {
        o = parts->m_2c;
        f32 end = o->GetEndFrame(id2) - 1.0f;
        o = parts->m_2c;
        f32 cur = o->GetFrame(id2);
        if (!(fabsf(end - cur) > data_005A4310)) return true;
        return cur > end;
    }
    o = parts->m_2c;
    return o->vf62(id2) != 0;
}
extern "C" bool sub_DllField_00091E44(Unk_DllField_Parts_00091E44 *parts, u32 id2) {
    u32 id = id2;  // needed for the match
    if (id < 0x10U) {
        if (parts->m_70[id] != 0) {
            return IsEnd(parts, id);
        }
    } else {
        sub_DllField_00000330(0, 0, 0);
    }
    return true;
}
