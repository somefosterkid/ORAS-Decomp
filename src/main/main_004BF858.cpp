//! 0x004BF858 sub_main_004BF858
#include "types.h"
#include "main/Unk_SoundArchiveFile.h"

extern "C" u8 *sub_main_004BF858(Unk_SndArchiveHeader *info, u32 id) {
    Unk_SndRefTable *table;
    u32 index;
    if ((id >> 0x18) != 6) return 0;
    index = id & ~0xFF000000;
    table = (Unk_SndRefTable *)((u8 *)info + info->m_24);
    if (index >= table->count) return 0;
    return (u8 *)table + table->item[index].offset;
}
