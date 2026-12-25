//@flags: fpreg
//! 0x003BEE70 sub_main_003BEE70
#include "types.h"
#include "Unk_main_vtable_005DED08.h"
#include "main/Unk_main_Joint_005DED90.h"
#include "main/sub_main_004D0054.h"

extern "C" void sub_main_003BEE70(Unk_main_vtable_005DED08 *self, Unk_main_vtable_005DED08_Poly *source)
{
    Unk_main_Joint_005DED90 *joint = self->m_40;
    int count = self->m_48;
    if (source != 0) {
        s32 i = 0;
        if (count > 0) do {
            if (joint->m_c0 != 0) {
                Mtx34 *mtx = source->vf26(joint->m_11c);
                if (mtx != 0) {
                    sub_main_004D0054(&joint->m_30, mtx);
                }
            }
            i++;
            Unk_main_vtable_005DED08 *owner = self;  // needed for the match
            joint = reinterpret_cast<Unk_main_Joint_005DED90 *>(reinterpret_cast<u8 *>(joint) + owner->m_4c);
        } while (self->m_48 > i);
    } else {
        s32 i = 0;
        if (count > 0) do {
            if (joint->m_c0 != 0) {
                Mtx34 *mtx = source->vf26(source->vf23(joint->m_c0));
                if (mtx != 0) {
                    sub_main_004D0054(&joint->m_30, mtx);
                }
            }
            i++;
            Unk_main_vtable_005DED08 *owner = self;  // needed for the match
            joint = reinterpret_cast<Unk_main_Joint_005DED90 *>(reinterpret_cast<u8 *>(joint) + owner->m_4c);
        } while (self->m_48 > i);
    }
}
