//@flags: fpreg
//! DllPssRuleSelect:0x000016DC sub_DllPssRuleSelect_000016DC
#include "types.h"
#include "DllPssRuleSelect/Unk_DllPssRuleSelect_Row3000.h"
#include "DllPssRuleSelect/Unk_DllPssRuleSelectVtable_000032E8.h"
#include "DllPssRuleSelect/sub_DllPssRuleSelect_00000258.h"
#include "DllPssRuleSelect/sub_DllPssRuleSelect_00000260.h"
#include "DllPssRuleSelect/sub_DllPssRuleSelect_00000268.h"
#include "DllPssRuleSelect/sub_DllPssRuleSelect_00001654.h"

extern const Unk_DllPssRuleSelect_Row3000 data_DllPssRuleSelect_00003000[];

extern "C" void sub_DllPssRuleSelect_000016DC(Unk_DllPssRuleSelectVtable_000032E8 *object, s8 kind) {
    Unk_DllPssRuleSelectVtable_000032E8 *object2 = object;  // needed for the match
    s32 value;
    s32 flags2;
    s32 id;
    Unk_DllPssRuleSelectVtable_000032E8_Entry84 *value2;
    u32 index;

    object2->m_280 = kind;
    value2 = sub_DllPssRuleSelect_00001654(object2, kind, &value);
    sub_DllPssRuleSelect_00000260(object2, object2->m_7c, sub_DllPssRuleSelect_00000258(object2, 1), value2, value);
    index = 0;
    do {
        id = data_DllPssRuleSelect_00003000[index].m_0;
        if (id == 0) {
            flags2 = 0x60003;
        } else {
            flags2 = 0x6002F;
        }
        sub_DllPssRuleSelect_00000268(object2->m_10, id, flags2);
        index  = index + (1);
    } while (index < 0x12U);
}
