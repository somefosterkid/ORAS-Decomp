//! 0x004C24F4 sub_main_004C24F4
#include "types.h"
#include "main/Unk_sub_main_004C24F4_Arg0.h"

extern "C" u8 *sub_main_004C24F4(Unk_sub_main_004C24F4_Arg0 *self, u32 index) {
    Unk_SndRefTable *table = &self->m_14;
    if (table->count <= index) {
        return 0;
    }
    return (u8 *)table + table->item[index].offset;
}
