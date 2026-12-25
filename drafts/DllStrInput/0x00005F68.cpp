//! DllStrInput:0x00005F68 sub_DllStrInput_00005F68
#include "types.h"
#include "DllStrInput/Unk_DllStrInput_KeyTable.h"
extern "C" void sub_DllStrInput_00000188(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllStrInput_00005F68(Unk_DllStrInput_KeyOwner *owner, s32 key) {
    for (u32 i = 0; i < owner->m_table->m_count; i++) {
        if (owner->m_table->m_entries[i].m_key == key) return owner->m_table->m_entries[i].m_value;
    }
    sub_DllStrInput_00000188(0, 0, 0);
    return 0;
}
