//! DllField:0x0004A9C4 sub_DllField_0004A9C4
#include "types.h"
#include "DllField/FieldEventState.h"
#include "DllField/sub_DllField_00000C68.h"
#include "DllField/sub_DllField_00000C70.h"
#include "DllField/sub_DllField_00001F00.h"
#include "DllField/sub_DllField_00000D10.h"
#include "DllField/FieldSlide.h"

static inline void A(void *const &h, const Vec3 &v) { sub_DllField_00000C68(h, const_cast<Vec3 *>(&v)); }
static inline void B(void *const &h, const Vec3 &v) { sub_DllField_00000C70(h, const_cast<Vec3 *>(&v)); }
extern "C" s32 sub_DllField_0004A9C4(FieldEventState *self) {
    Vec3 vec3;
    sub_DllField_00000D10(self->m_0, &vec3);
    sub_DllField_00001F98(self->m_0, &vec3);
    A(self->m_0, Vec3Init(0.0f, 0.0f, 0.0f));
    B(self->m_0, Vec3Init(0.0f, 0.0f, 0.0f));
    sub_DllField_00001F00(self->m_0, 0x9C);
    if (self->m_c + 1 >= 0) {
        self->m_c++;
    }
    return 1;
}
