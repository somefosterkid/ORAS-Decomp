//@flags: fpreg
//! 0x00487794 sub_main_00487794
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
#include "main/Unk_Obj_00487794.h"

extern "C" void sub_main_004CB9A0(Unk_Obj_00487794 *self, Mtx34 *out);
extern "C" void sub_main_004CBBD8(Unk_Obj_00487794 *self, Unk_Mtx44_00487794 *out);
extern "C" u32 sub_main_00195D50(Mtx34 *out, const Mtx34 *m);
#include "nw_gfx_SceneContext.h"
extern "C" void sub_main_003A8B94(Mtx34 *dst, const Mtx34 *src);

static __forceinline Unk_Obj_00487794 *GetViewSource(Unk_Obj_00487794 *self)
{
    return self->m_94 == 0 ? self : self->m_94;
}

static __forceinline Unk_Obj_00487794 *GetProjectionSource(Unk_Obj_00487794 *self)
{
    if (self->m_94 != 0) {
        return self->m_94;
    }
    return self;
}

extern "C" void sub_main_00487794(Unk_Obj_00487794 *self, s32 separate, Mtx34 *views, Unk_Mtx44_00487794 *projections, Vec3 *positions)
{
    Unk_Obj_00487794 *self_c = self;
    Unk_Mtx44_00487794 projection;
    Mtx34 view;
    Mtx34 inverse;
    Vec3 position;
    Vec3 zero;
    zero.Set(0.0f, 0.0f, 0.0f);
    if (separate == 0) {
        sub_main_004CB9A0(self_c, &view);
        sub_main_004CBBD8(self_c, &projection);
        sub_main_00195D50(&inverse, &view);
        sub_main_001452D4(&position, &inverse, &zero);
        for (u32 i = 0; i < 3; i++) {
            sub_main_003A8B94(&views[i], &view);
            projections[i] = projection;
            positions[i] = position;
        }
    } else {
        sub_main_004CB9A0(self_c->m_98, &view);
        sub_main_004CBBD8(self_c->m_98, &projection);
        sub_main_00195D50(&inverse, &view);
        sub_main_001452D4(&positions[1], &inverse, &zero);
        sub_main_003A8B94(&views[1], &view);
        projections[1] = projection;
        sub_main_004CB9A0(self_c->m_9c, &view);
        sub_main_004CBBD8(self_c->m_9c, &projection);
        sub_main_00195D50(&inverse, &view);
        sub_main_001452D4(&positions[2], &inverse, &zero);
        sub_main_003A8B94(&views[2], &view);
        projections[2] = projection;
        sub_main_004CB9A0(GetViewSource(self_c), &view);
        sub_main_004CBBD8(GetProjectionSource(self_c), &projection);
        sub_main_00195D50(&inverse, &view);
        sub_main_001452D4(&positions[0], &inverse, &zero);
        sub_main_003A8B94(&views[0], &view);
        projections[0] = projection;
    }
}
