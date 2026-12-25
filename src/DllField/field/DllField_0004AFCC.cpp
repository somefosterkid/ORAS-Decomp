//! DllField:0x0004AFCC sub_DllField_0004AFCC
#include "types.h"
#include "DllField/FieldEventState.h"
#include "DllField/sub_DllField_00000C68.h"
#include "DllField/sub_DllField_00000C70.h"
#include "DllField/sub_DllField_00001F00.h"
#include "proto/sub_DllField_00001D68.h"

static inline void A(void *const &h, const Vec3 &v) { sub_DllField_00000C68(h, const_cast<Vec3 *>(&v)); }
static inline void B(void *const &h, const Vec3 &v) { sub_DllField_00000C70(h, const_cast<Vec3 *>(&v)); }
extern "C" s32 sub_DllField_0004AFCC(FieldEventState *self) {
    FieldEventState *self_c = self;
    self_c->m_sit.m_0 = 0;
    A(self_c->m_0, Vec3Init(0.0f, 0.0f, 0.0f));
    B(self_c->m_0, Vec3Init(0.0f, 0.0f, 0.0f));
    sub_DllField_00001F00(self_c->m_0, 0x52);
    sub_DllField_00001D68(self_c->m_0, 0x20);
    if (self_c->m_c + 1 >= 0) {
        self_c->m_c++;
    }
    return 1;
}
