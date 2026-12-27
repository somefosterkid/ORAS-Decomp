//! DllField:0x0001CB00 _ZN21Unk_DllField_0001CB006UpdateEff
#include "types.h"
#include "DllField/Unk_DllField_0001CB00.h"

s32 Unk_DllField_0001CB00::Update(f32 f0, f32 f1) {
    Vec4 tmp;
    Unk_DllField_0001CB00_Solver *solver = m_solver;  // needed for the match
    s32 r = solver->vf2(&m_value, &tmp, 0, f1, f0, 0, 0, 0);
    m_value = tmp;
    return r;
}
