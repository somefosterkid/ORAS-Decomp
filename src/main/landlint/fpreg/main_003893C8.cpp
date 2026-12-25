//@flags: fpreg
//! 0x003893C8 sub_main_003893C8
#include "types.h"
#include "Vec3.h"
#include "main/Unk_g6t4867.h"
extern "C" void sub_main_003893C8(Unk_main_003893C8_Owner *self, Vec3 v) {
    Unk_main_003893C8_Object *r = self->vf10();
    r->m_7c = v;
    r->m_88 |= 0x800;
}
