//@flags: fpreg
//! 0x0048E8EC sub_main_0048E8EC
#include "types.h"
#include "main/Unk_main_struct_0048EC18.h"

#include "main/Unk_main_struct_0048EC18.h"
#include "gdata/main.h"

extern "C" void sub_main_0048E8EC(Unk_main_struct_0048EC18 *self, s32 context) {
    Unk_main_struct_0048EC18_Entry *entry;
    u8 index = self->m_10.m_1; entry = data_00631140[index];
    if (entry) {
        entry->vf8(context);
    }
    { u8 index = self->m_12.m_1; entry = data_00631140[index]; }  // needed for the match
    if (entry) {
        entry->vf8(context);
    }
}
