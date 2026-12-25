//@flags: fpreg
//! DllField:0x00064C88 sub_DllField_00064C88
#include "types.h"
#include "DllField/FieldSlide.h"
#include "DllField/Unk_DllField_0009224C.h"
#include <math.h>
#include "DllField/Unk_DllField_MoveInputRec.h"
#include "DllField/Unk_DllField_vtable_0010A848.h"
typedef unsigned long long ulonglong;
extern "C" void *sub_DllField_00000C00(void *);
extern "C" ulonglong sub_DllField_000016E0(void *);
extern "C" int sub_DllField_000016E8(void *pane, u32 id);
extern "C" ulonglong sub_DllField_000038D8(void *);
extern "C" ulonglong sub_DllField_00064C88(Unk_DllField_vtable_0010A848 *self, const Unk_DllField_MoveInputRec *src, Unk_DllField_MoveInputRec *out, u32 value)
{
    *out = *src;
    void *pane = sub_DllField_00000C00(self->m_c);
    u32 changed = 0;
    ulonglong r = sub_DllField_000016E0(pane);
    if ((int)r != 0) {
        changed = 1;
        out->m_08.x = 0.0f;
    } else if (sub_DllField_000016E8(pane, (u32)(r >> 32)) != 0) {
        changed = 1;
        out->m_08.z = 0.0f;
    }
    if (changed)
    {
        float b = out->m_08.y;
        float len = sqrtf((out->m_08.x) * (out->m_08.x) + b * b + ((float) (out->m_08.z)) * ((float) (out->m_08.z)));
        out->m_14 = len;
        if (len == 0.0f) {
            out->m_00 = 9;
        } else {
            Unk_DllField_0009224C *v = &out->m_08;  // needed for the match
            sub_DllField_0009224C(v, v);
            out->m_00 = (u8)sub_DllField_00000B88(reinterpret_cast<const Vec3 *>(&out->m_08));
        }
    }
    if (self->m_695 != 0) {
        changed = 1;
        out->m_1A = 0;
    }
    r = sub_DllField_000038D8(pane);
    if ((int)r != 0) {
        out->m_1A = 0;
        changed = 1;
    }
    return ((r >> 32) << 32) | changed;
}
