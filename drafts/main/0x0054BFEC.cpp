//@flags: fpregO2
//! 0x0054BFEC _Z12sub_0054BFECPK16Unk_HermiteCurvef
#include "types.h"
#include "main/Unk_main_0054BFEC.h"
f32 sub_0054BFEC(const Unk_HermiteCurve* self, f32 t) {
    f32 t_l = t;
    const Unk_HermiteKey* k = sub_main_0054ADF8(self, t_l);
    const Unk_HermiteKey* last = self->Last();
    f32 t0 = self->m_timeScale * k->m_time;
    if (t_l == t0 || k == last) {
        return self->m_valueOffset + k->Value() * self->m_valueScale;
    }
    const Unk_HermiteKey* n = k + 1;
    f32 len = n->m_time * self->m_timeScale - t0;
    f32 v0 = self->m_valueOffset + k->Value() * self->m_valueScale;
    f32 v1 = self->m_valueOffset + n->Value() * self->m_valueScale;
    f32 v0_in = v0;
    f32 dt = t_l - t0;
    f32 m0 = k->Out() * 0.03125f;
    f32 m1 = n->In() * 0.03125f;
    f32 m0_in = m0;
    return sub_main_002DB430(v0_in, m0_in, v1, m1, t_l - t0, len);
}
