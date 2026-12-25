//@flags: fpreg
//! 0x0047E294 sub_main_0047E294
#include "types.h"
#include "main/Unk_main_vtable_005E1100.h"
#include "main/sub_main_0047C6E0.h"

extern "C" void sub_main_0047E294(Unk_main_vtable_005E1100 *object, void *allocation) {
    Unk_main_vtable_005E1100 *self = object;  // needed for the match
    self->vf10();
    object->m_state = 3;
    sub_main_0047C6E0(allocation, object->m_pair.m_second);
    object->vf13();
    object->m_state = 5;
}
