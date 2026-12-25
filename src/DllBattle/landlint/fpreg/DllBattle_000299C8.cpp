//@flags: fpreg
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E51FC.h"
// halves the distance of each component from 1 (when soften), else copies the vector; marks it set
//! DllBattle:0x000299C8 sub_DllBattle_000299C8
extern "C" void sub_DllBattle_000299C8(Unk_DllBattle_vtable_000E51FC *object, const Vec3 *vec3, int value) {
    if (value != 0) {
        Vec3 v;
        v.Set(1.0f - (1.0f - vec3->x) * 0.5f, 1.0f - (1.0f - vec3->y) * 0.5f, 1.0f - (1.0f - vec3->z) * 0.5f);
        object->m_40 = v;
        object->m_4c = 1;
    } else {
        object->m_40 = *vec3;
        object->m_4c = 1;
    }
    object->m_4c = 1;
}
