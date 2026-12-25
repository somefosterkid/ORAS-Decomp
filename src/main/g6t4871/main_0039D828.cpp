//! 0x0039D828 sub_main_0039D828
#include "types.h"
#include "Unk_main_vtable_005DE154.h"
#include "nw_gfx_ResGraphicsFile_g6t921.h"
#include "main/sub_main_0030EB2C.h"
#include "proto/sub_main_0039D828.h"

extern "C" s32 sub_main_0039D828(Unk_main_vtable_005DE154 *self) {
    s32 result = 1;
    if (self->m_20 == 0) {
        result = 0;
    } else {
        nw::gfx::ResGraphicsFile file = *self->m_20;
        if (file.m_Data != 0) {
            sub_main_0030EB2C(&file);
        }
        delete self->m_20;
    }
    if (self->m_38 != 0) {
        self->m_38 = 0;
    } else {
        result = 0;
    }
    self->m_20 = 0;
    self->m_24 = 0;
    self->m_28 = 0;
    self->m_29 = 0;
    self->m_2c = Unk_main_005DE154_Flags();
    self->m_38 = 0;
    self->m_3c = 0;
    return result;
}
