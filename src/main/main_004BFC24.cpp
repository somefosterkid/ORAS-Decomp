//! 0x004BFC24 sub_main_004BFC24
#include "types.h"
#include "main/Unk_SoundArchiveFile.h"
#include "main/sub_main_004BFC24.h"

extern "C" u8 *sub_main_004BFC24(Unk_SndStringSection *section, s32 index) {
    if (index == -1) {
        return 0;
    }
    Unk_SndStringTable *table = (Unk_SndStringTable *)((u8 *)section + section->m_4);
    return table != 0 ? (u8 *)table + table->item[index].offset : 0;
}
