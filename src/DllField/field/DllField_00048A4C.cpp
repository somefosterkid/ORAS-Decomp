//! DllField:0x00048A4C sub_DllField_00048A4C
#include "types.h"
#include "DllField/FieldEventState.h"
#include "DllField/sub_DllField_00000C68.h"
#include "DllField/sub_DllField_00000C70.h"
#include "DllField/sub_DllField_00001F00.h"
#include "DllField/sub_DllField_00001F78.h"
#include "DllField/FieldEventMotion.h"
#include "DllField/sub_DllField_00001FE8.h"

static inline void A(void *const &h, const Vec3 &v) { sub_DllField_00000C68(h, const_cast<Vec3 *>(&v)); }
static inline void B(void *const &h, const Vec3 &v) { sub_DllField_00000C70(h, const_cast<Vec3 *>(&v)); }
extern "C" s32 sub_DllField_00048A4C(FieldEventState *self) {
    FieldEventState *self_c = self;
    Vec3 spC;
    Vec3 sp18;
    self_c->m_sit.m_0 = 0;
    A(self_c->m_0, Vec3Init(0.0f, 0.0f, 0.0f));
    B(self_c->m_0, Vec3Init(0.0f, 0.0f, 0.0f));
    sub_DllField_00001F78(self_c->m_0, &spC);
    sub_DllField_00081B60(self_c, &sp18, &spC);
    sub_DllField_00001FE8(static_cast<field::mmodel::MoveModelBase *>(self_c->m_0), &sp18.x);
    sub_DllField_00001F00(self_c->m_0, 0x3F);
    if (self_c->m_c + 1 >= 0) {
        self_c->m_c++;
    }
    return 1;
}
