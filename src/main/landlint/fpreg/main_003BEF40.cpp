//@flags: fpreg
//! 0x003BEF40 sub_main_003BEF40
#include "types.h"
#include "Unk_main_vtable_005DED08.h"
#include "main/Unk_main_Joint_005DED90.h"
#include "main/sub_main_004D0054.h"

extern "C" void sub_main_003BEF40(Unk_main_vtable_005DED08 *self, Unk_main_vtable_005DED08_Poly *source, Unk_main_vtable_005DED08_Poly *output) {
    Unk_main_Joint_005DED90 *joint = self->m_40;
    Unk_main_vtable_005DED08_Poly *model = self->m_84;
    int count = self->m_48;
    if (model != 0) {
        s32 i = 0;
        if (count > 0) {
            do {
                if (joint->m_c0 != 0) {
                    Mtx34 *mtx = model->vf26(joint->m_11c);
                    if (mtx != 0) {
                        sub_main_004D0054(&joint->m_30, mtx);
                        output->vf28(joint->m_11d, mtx);
                    }
                }
                i += 1;
                u32 stride = self->m_4c;
                joint = reinterpret_cast<Unk_main_Joint_005DED90 *>(reinterpret_cast<u8 *>(joint) + stride);
            } while (self->m_48 > i);
        }
    } else {
        s32 i = 0;
        if (count > 0) {
            do {
                if (joint->m_c0 != 0) {
                    u8 index = source->vf23(joint->m_c0);
                    Mtx34 *mtx = source->vf26(index);
                    if (mtx != 0) {
                        sub_main_004D0054(&joint->m_30, mtx);
                        output->vf28(index, mtx);
                    }
                }
                i += 1;
                u32 stride = self->m_4c;
                joint = reinterpret_cast<Unk_main_Joint_005DED90 *>(reinterpret_cast<u8 *>(joint) + stride);
            } while (self->m_48 > i);
        }
    }
}
