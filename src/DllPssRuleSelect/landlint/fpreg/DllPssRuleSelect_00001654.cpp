//@flags: fpreg
//! DllPssRuleSelect:0x00001654 sub_DllPssRuleSelect_00001654
#include "types.h"
#include "DllPssRuleSelect/Unk_DllPssRuleSelect_Row3000.h"
#include "DllPssRuleSelect/Unk_DllPssRuleSelectVtable_000032E8.h"
#include "DllPssRuleSelect/sub_DllPssRuleSelect_00001654.h"

extern const u32 data_DllPssRuleSelect_00003090[];
extern const u8 *const data_DllPssRuleSelect_00004B64[];
extern const Unk_DllPssRuleSelect_Row3000 data_DllPssRuleSelect_00003000[];

extern "C" Unk_DllPssRuleSelectVtable_000032E8_Entry84 *sub_DllPssRuleSelect_00001654(
    Unk_DllPssRuleSelectVtable_000032E8 *self, s8 kind, s32 *out) {
    u32 count = data_DllPssRuleSelect_00003090[kind];
    const u8 *ids = data_DllPssRuleSelect_00004B64[kind];
    for (u32 i = 0; i < count; i++) {
        u8 id = ids[i];
        self->m_84[i].m_0 = data_DllPssRuleSelect_00003000[id].m_0;
        self->m_84[i].m_4 = data_DllPssRuleSelect_00003000[id].m_4;
        self->m_84[i].m_8 = id + 0x35;
        self->m_84[i].m_C = id + 0x23;
        self->m_84[i].m_10 = id + 0x11;
        self->m_84[i].m_14 = id + 0x47;
        self->m_84[i].m_18 = id + 0x59;
    }
    *out = count;
    return self->m_84;
}
