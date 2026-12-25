//! DllField:0x0007361C sub_DllField_0007361C
#include "types.h"
#include "DllField/Unk_FieldSlotTable.h"
#include "DllField/Unk_DllField_MapBlockParts.h"

extern "C" u32 sub_DllField_0007361C(Unk_FieldSlotTable *table, void *obj, s8 a2, s8 a3)
{
    u32 i;
    for (i = 0; i < 8; i++) {
        if (table->m_4[i].m_0 == obj) {
            sub_DllField_00000330(0, 0, 0);
            table->m_4[i].m_4 = a2;
            table->m_4[i].m_5 = a3;
            return i;
        }
    }
    for (i = 0; i < 8; i++) {
        if (table->m_4[i].m_0 == 0) {
            table->m_4[i].m_0 = obj;
            table->m_4[i].m_4 = a2;
            table->m_4[i].m_5 = a3;
            break;
        }
    }
    if (i == 8) sub_DllField_00000420(0, 0, 0);
    sub_DllField_00073C00(table);
    return i;
}
