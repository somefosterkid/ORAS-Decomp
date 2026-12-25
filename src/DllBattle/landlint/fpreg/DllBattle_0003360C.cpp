//@flags: fpreg
//! DllBattle:0x0003360C sub_DllBattle_0003360C
// twin of DllBattle:0x000CF71C sub_DllBattle_000CF71C (tools/g6/twinxfer.py, distance 0)
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E55FC.h"
// halves the distance of each component from 1 (when soften), else copies the vector; marks it set
extern "C" void sub_DllBattle_0003360C(Unk_DllBattle_vtable_000E55FC *object, const Vec3 *vec3, int value) {
    if (value != 0) {
        Vec3 v;
        v.Set(1.0f - (1.0f - vec3->x) * 0.5f, 1.0f - (1.0f - vec3->y) * 0.5f, 1.0f - (1.0f - vec3->z) * 0.5f);
        object->m_40 = v;
        object->m_4c = 1;
    } else {
        object->m_40 = *vec3;
        object->m_4c = 1;
    }
}