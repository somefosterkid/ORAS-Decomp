//! 0x004D8E90 sub_main_004D8E90
#include "types.h"
#include "main/Unk_main_004D8E90.h"
#include "main/sub_main_0014EA9C.h"
extern "C" u8 *sub_main_004D8E90(Unk_main_004D8E90 *self, u32 index)
{
    u8 *items = self->m_0C;
    if (items == 0) {
        return 0;
    }
    if (index < self->m_02) {
        return items + index * 0x14;
    }
    sub_main_0014EA9C(0, 0, 0);
    return 0;
}
