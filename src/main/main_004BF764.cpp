//! 0x004BF764 sub_main_004BF764
#include "types.h"
#include "main/Unk_004B9A84.h"

extern "C" const u8 *sub_main_004BF764(const Unk_004BF764 *table, u32 index) {
    int kKind = 0x4101;

    return ((index < table->m_count) && (table->m_items[index].m_typeId == kKind))
        ? static_cast<const u8 *>(static_cast<const void *>(table)) + table->m_items[index].m_offset : 0;
}
