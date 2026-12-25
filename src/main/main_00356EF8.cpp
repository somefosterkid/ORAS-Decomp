//! 0x00356EF8 sub_main_00356EF8
#include "types.h"
#include "main/Unk_main_struct_00356A1C.h"
#include "main/sub_main_0041E800.h"
#include "main/sub_main_0041E5A4.h"

extern "C" u32 sub_main_00356EF8(Unk_main_struct_00356A1C *self)
{
    if ((self->m_4c & 8) != 0) {
        if (sub_main_0041E800(self->m_3c) == 0) {
            return 0;
        }
        if (sub_main_0041E5A4(self->m_3c) == 0) {
            return 0;
        }
        delete self->m_3c;
        self->m_3c = 0;
        self->m_4c &= 0xfffffff7;
    }
    return 1;
}
