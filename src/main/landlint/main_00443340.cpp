//! 0x00443340 sub_main_00443340
#include "types.h"
#include "main/Unk_main_FieldHolder.h"
#include "proto/sub_0014E380.h"

extern const u32 data_005890CC[];

extern "C" u32 sub_main_00443340(void)
{
    u32 kind;
    u32 result;
    Unk_main_FieldHolder *holder = static_cast<Unk_main_FieldHolder *>(sub_0014E380());
    kind = (*holder->m_1c.m_00)->m_129a0.GetKind();
    if (kind < 7) {
        result = data_005890CC[kind];
    }
    else {
        result = 0;
    }
    return result;
}
