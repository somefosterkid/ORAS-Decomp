//@flags: fpreg
//! 0x0047E294 sub_main_0047E294
#include "types.h"
#include "main/Unk_main_vtable_005E1100.h"
#include "main/sub_main_0047C6E0.h"

extern "C" void sub_main_0047E294(Unk_main_vtable_005E1100 *arg0, void *arg1) {
    Unk_main_vtable_005E1100 *self = arg0;
    self->vf10();
    arg0->m_state = 3;
    sub_main_0047C6E0(arg1, arg0->m_pair.m_second);
    arg0->vf13();
    arg0->m_state = 5;
}
