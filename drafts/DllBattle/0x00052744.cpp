//! DllBattle:0x00052744 sub_DllBattle_00052744
#include "types.h"
#include "DllBattle/BattleCmdReader.h"
static inline u32 Rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
extern "C" u32 sub_DllBattle_00052744(BattleCmdReader *r) {
    if (!(r->m_pos < r->m_size - 1)) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    u8 *q = r->m_data; u32 &pos = r->m_pos; q += pos; u16 v = *reinterpret_cast<const u16 *>(q); pos += 2; return Rev16(v);
}
