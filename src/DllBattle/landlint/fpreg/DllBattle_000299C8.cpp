//@flags: fpreg
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E51FC.h"
// halves the distance of each component from 1 (when soften), else copies the vector; marks it set
//! DllBattle:0x000299C8 sub_DllBattle_000299C8
extern "C" void sub_DllBattle_000299C8(Unk_DllBattle_vtable_000E51FC *param_1, const Vec3 *param_2, int param_3) {
    if (param_3 != 0) {
        Vec3 v;
        v.Set(1.0f - (1.0f - param_2->x) * 0.5f, 1.0f - (1.0f - param_2->y) * 0.5f, 1.0f - (1.0f - param_2->z) * 0.5f);
        param_1->m_40 = v;
        param_1->m_4c = 1;
    } else {
        param_1->m_40 = *param_2;
        param_1->m_4c = 1;
    }
    param_1->m_4c = 1;
}
