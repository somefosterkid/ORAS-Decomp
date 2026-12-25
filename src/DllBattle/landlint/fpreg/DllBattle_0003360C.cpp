//@flags: fpreg
//! DllBattle:0x0003360C sub_DllBattle_0003360C
// twin of DllBattle:0x000CF71C sub_DllBattle_000CF71C (tools/g6/twinxfer.py, distance 0)
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E55FC.h"
// halves the distance of each component from 1 (when soften), else copies the vector; marks it set
extern "C" void sub_DllBattle_0003360C(Unk_DllBattle_vtable_000E55FC *param_1, const Vec3 *param_2, int param_3) {
    if (param_3 != 0) {
        Vec3 v;
        v.Set(1.0f - (1.0f - param_2->x) * 0.5f, 1.0f - (1.0f - param_2->y) * 0.5f, 1.0f - (1.0f - param_2->z) * 0.5f);
        param_1->m_40 = v;
        param_1->m_4c = 1;
    } else {
        param_1->m_40 = *param_2;
        param_1->m_4c = 1;
    }
}