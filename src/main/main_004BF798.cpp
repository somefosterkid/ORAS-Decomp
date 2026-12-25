//! 0x004BF798 sub_main_004BF798
#include "types.h"
#include "main/Unk_SoundArchiveFile.h"
#include "main/sub_main_004BF798.h"

extern "C" u8 *sub_main_004BF798(Unk_SndRefTable *table, u32 index) {
    int wantedType = 0x4102;
    u8 *result = ((index < table->count) && (table->item[index].type == wantedType)) ? (u8 *)table + table->item[index].offset : 0;
    return result;
}
