//! 0x003A9A24 sub_main_003A9A24
#include "types.h"
#include "main/Unk_main_LockedObj58.h"
#include "main/sub_main_001608E0.h"
#include "Unk_main_vtable_005DE4AC.h"

extern "C" void sub_main_003A9A24(Unk_main_vtable_005DE4AC *self) {
    Unk_main_LockedObj58 *obj = static_cast<Unk_main_LockedObj58 *>(self->m_1c);
    obj->m_58.m_lockCount = 0xffffffff;
    sub_main_001608E0(obj);
    static_cast<Unk_main_LockedObj58 *>(self->m_1c)->vf0();
}
