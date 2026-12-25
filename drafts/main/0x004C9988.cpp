//! 0x004C9988 sub_main_004C9988
#include "types.h"
#include "main/Unk_sub_004C9974_Arg0.h"

extern "C" u32 sub_main_004C9988(Unk_sub_004C9974_Arg0 *self, s32 index)
{
    Unk_sub_004C9974_Arg0_4 *table = self->m_4;
    if (table == 0 || index < 0 || table->m_6 <= index) {
        return 0;
    }
    if (table->m_4 != 0) {
        return 0;
    }
    return table->m_8[index];
}
