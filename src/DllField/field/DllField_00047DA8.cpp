//! DllField:0x00047DA8 sub_DllField_00047DA8
#include "types.h"
#include "DllField/FieldEventState.h"
#include "DllField/sub_DllField_00000C68.h"
#include "DllField/sub_DllField_00000C70.h"
#include "DllField/sub_DllField_00001F00.h"

static inline void A(void *const &h, const Vec3 &v) { sub_DllField_00000C68(h, const_cast<Vec3 *>(&v)); }
static inline void B(void *const &h, const Vec3 &v) { sub_DllField_00000C70(h, const_cast<Vec3 *>(&v)); }
extern "C" s32 sub_DllField_00047DA8(FieldEventState *self) {
    FieldEventState *self2 = self;  // needed for the match
    self2->m_sit.m_0 = 0;
    A(self2->m_0, Vec3Init(0.0f, 0.0f, 0.0f));
    B(self2->m_0, Vec3Init(0.0f, 0.0f, 0.0f));
    sub_DllField_00001F00(self2->m_0, 0x3F);
    if (self2->m_c + 1 >= 0) {
        self2->m_c++;
    }
    return 1;
}
