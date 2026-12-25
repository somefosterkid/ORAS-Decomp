//@flags: O2
//! 0x003BF060 sub_main_003BF060
#include "types.h"
#include "Unk_main_vtable_005DED08.h"
#include "main/Unk_main_Joint_005DED90.h"

extern "C" void sub_main_003BF060(Unk_main_vtable_005DED08 *self, Unk_main_vtable_005DED08_Poly *source)
{
    self->m_84 = source;
    if (source == 0) {
        return;
    }
    u8 count = self->m_48;
    Unk_main_Joint_005DED90 *joint = self->m_40;
    s32 i = 0;
    while (i < count) {
        joint->m_11c = source->vf23(joint->m_c0);
        i++;
        joint = reinterpret_cast<Unk_main_Joint_005DED90 *>(reinterpret_cast<u8 *>(joint) + self->m_4c);
    }
}
