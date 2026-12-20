//! 0x004D8F1C sub_main_004D8F1C
#include "types.h"
#include "main/Unk_main_004D8E90.h"
#include "main/sub_main_0014EA9C.h"
extern "C" u8* sub_main_004D8F1C(Unk_main_004D8E90* self, u32 index)
{
    u8* table = self->m_14;
    if (table == 0) {
        return 0;
    }
    if (index >= self->m_06) {
        sub_main_0014EA9C(0, 0, 0);
        return 0;
    }
    return table + index * 0x18;
}
