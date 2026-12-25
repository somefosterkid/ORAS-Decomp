//@flags: O2
//! DllField:0x000D975C sub_DllField_000D975C
#include "types.h"
#include "DllField/Unk_DllField_000D975C_Table.h"

extern "C" s32 sub_DllField_000D975C(Unk_DllField_000D975C_Table *table, s32 value, u32 *ptr)
{
    u32 count;
    Unk_DllField_000D975C_Entry *entry;

    if (((value - 0xFF00) - 0xFF) != 0) {
        entry = table->m_8;
        count = 0;
        while (1) {
            if ((entry->m_0 == 0) && (entry->m_8 == value)) {
                *ptr = count;
                return 1;
            }
            count += 1;
            entry += 1;
            if (count >= 6U) {
                return 0;
            }
        }
    }
    return 0;
}
