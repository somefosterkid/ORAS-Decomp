//! DllField:0x00045A04 sub_DllField_00045A04
#include "types.h"
#include "Vec3.h"
#include "DllField/FieldEventState.h"
#include "DllField/sub_DllField_00000C68.h"
#include "DllField/sub_DllField_00000C70.h"
#include "DllField/sub_DllField_00001F78.h"
#include "DllField/FieldEventMotion.h"
#include "DllField/sub_DllField_00001FE8.h"
#include "DllField/sub_DllField_00001F00.h"

static inline void A(void *const &h, const Vec3 &v) { sub_DllField_00000C68(h, const_cast<Vec3 *>(&v)); }
static inline void B(void *const &h, const Vec3 &v) { sub_DllField_00000C70(h, const_cast<Vec3 *>(&v)); }

extern "C" s32 sub_DllField_00045A04(FieldEventState *s) {
    Vec3 from;
    Vec3 to;
    FieldEventSitStep *step = &s->m_sit;  // needed for the match
    step->m_0 = 0;
    A(s->m_0, Vec3Init(0.0f, 0.0f, 0.0f));
    B(s->m_0, Vec3Init(0.0f, 0.0f, 0.0f));
    sub_DllField_00001F78(s->m_0, &from);
    sub_DllField_00081B60(s, &to, &from);
    sub_DllField_00001FE8(static_cast<field::mmodel::MoveModelBase *>(s->m_0), &to.x);
    sub_DllField_00001F00(s->m_0, 0xA);
    if (s->m_c + 1 >= 0) {
        s->m_c++;
    }
    return 1;
}
