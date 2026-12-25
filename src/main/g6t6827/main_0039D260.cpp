//@flags: fpreg
//! 0x0039D260 sub_main_0039D260
#include "types.h"
#include "Vec3.h"
#include "Unk_main_vtable_005DE120.h"
extern "C" void sub_main_0039D260(Unk_main_vtable_005DE120 *object, Vec3 v) {
    Unk_SceneNodeResource *a = object->vf10();
    a->m_4c.scale = v;
    a->m_4c.flags_3c.bits |= 0x800;
    Unk_Obj3035F4 *b = &object->m_34;
    b->scale = v;
    b->flags_3c.bits |= 0x800;
}
