//! DllField:0x00046C88 sub_DllField_00046C88
#include "types.h"
#include "Vec3.h"
#include "DllField/FieldEventState.h"
#include "DllField/sub_DllField_00000C68.h"
#include "DllField/sub_DllField_00000C70.h"
#include "DllField/sub_DllField_00000D10.h"
#include "DllField/FieldSlide.h"
#include "DllField/sub_DllField_00001F00.h"

static inline void A(void *const &h, const Vec3 &v) { sub_DllField_00000C68(h, const_cast<Vec3 *>(&v)); }
static inline void B(void *const &h, const Vec3 &v) { sub_DllField_00000C70(h, const_cast<Vec3 *>(&v)); }

extern "C" s32 sub_DllField_00046C88(FieldEventState *s) {
    Vec3 pos;
    sub_DllField_00000D10(s->m_0, &pos);
    sub_DllField_00001F98(s->m_0, &pos);
    A(s->m_0, Vec3Init(0.0f, 0.0f, 0.0f));
    B(s->m_0, Vec3Init(0.0f, 0.0f, 0.0f));
    sub_DllField_00001F00(s->m_0, 0x38);
    if (s->m_c + 1 >= 0) {
        s->m_c++;
    }
    return 1;
}
