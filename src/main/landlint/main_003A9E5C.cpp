//! 0x003A9E5C sub_main_003A9E5C
#include "types.h"
#include "Unk_main_vtable_005DE524.h"
#include "main/Unk_main_UnitHeapBody.h"

extern "C" void sub_main_003A9E5C(Unk_main_vtable_005DE524 *self)
{
    Unk_main_vtable_005DE524_1C *body = self->m_1c;
    body->m_30.m_lockCount = 0xffffffff;
    if (body->m_24 != 0) {
        body->m_24 = 0;
    }
    self->m_1c->vf0();
}
