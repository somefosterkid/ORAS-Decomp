//@flags: fpreg
//! DllField:0x00042C68 sub_DllField_00042C68
#include "types.h"
#include "DllField/Unk_DllField_vtable_00109150.h"
#include "DllField/sub_DllField_00039258.h"
#include "DllField/sub_DllField_0003B7B4.h"

extern "C" void sub_DllField_00042C68(Unk_DllField_vtable_00109150 *self) {
    u32 index;
    u32 index2;

    index = 0;
    while (self->m_2e94 > index) {
        if (self->m_2e90[index] != 0) {
            if (self->m_2e90[index]->m_251 == 0) {
                sub_DllField_00039258(self->m_2e90[index], self->m_2e90[index]->m_251);
            }
        }
        index += 1;
    }
    index2 = 0;
    while (self->m_2e9c > index2) {
        if (self->m_2e98[index2] != 0) {
            if (self->m_2e98[index2]->m_524 == 0) {
                sub_DllField_0003B7B4(self->m_2e98[index2], self->m_2e98[index2]->m_524);
            }
        }
        index2 += 1;
    }
}
