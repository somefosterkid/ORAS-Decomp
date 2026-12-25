//! 0x00370880 sub_main_00370880
#include "types.h"
#include "Unk_main_vtable_005DD908.h"
#include "Unk_main_0039DE78.h"

extern "C" Unk_main_vtable_005DD908 *sub_main_00370880(Unk_main_vtable_005DD908 *self) {
    Unk_main_vtable_005DD908_Part *part = self->m_4;
    self->m_vtable = &data_005DD908;
    delete part;
    delete self->m_8;
    delete self->m_c;
    delete self->m_10;
    sub_main_00139DA4(self->m_24[0]);
    sub_main_00139DA4(self->m_24[1]);
    sub_main_00139DA4(self->m_24[2]);
    sub_main_00139DA4(self->m_24[3]);
    sub_main_00139DA4(self->m_24[4]);
    sub_main_00139DA4(self->m_24[5]);
    sub_main_00139DA4(self->m_24[6]);
    sub_main_00139DA4(self->m_24[7]);
    sub_main_00139DA4(self->m_24[8]);
    return self;
}
