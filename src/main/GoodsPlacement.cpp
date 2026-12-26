//~ 0x003CC9CC sub_main_003CC9CC
#include "types.h"
#include "Unk_Table174.h"
#include "main/Unk_GoodsPlacement.h"

static __forceinline bool IsKind2(u32 index) {
    if (index >= 0xAEu) {
        sub_0011F074(0, 0, 0);
    }
    return data_005837DC[index].m_0f == 2;
}

static __forceinline bool IsKind1Or2(u32 index) {
    if (index >= 0xAEu) {
        sub_0011F074(0, 0, 0);
    }
    u8 v = data_005837DC[index].m_0f;
    return v == 1 || v == 2;
}
static inline s32 Half(const u16 &size) { return (size - 1) / 2; }
static inline bool InRange(s32 x, s32 y) { return static_cast<u32>(x - 3) < 0x22 && static_cast<u32>(y - 3) < 0x22; }

extern "C" bool sub_main_003CC9CC(const Unk_GoodsPlacement *p)
{
    s32 id = p->m_00;
    if (id != 0xFF) {
        if (static_cast<u32>(id) < 0xAEu) {
            const Unk_Entry40 &e = data_005837DC[id];  // needed for the match
            s32 x = p->m_02 + Half(e.m_00.m_00);
            s32 y = p->m_04 + Half(e.m_00.m_08);
            if (InRange(x, y)) {
                if (IsKind2(p->m_00)) {
                    if (p->m_06 >= 8) {
                        return false;
                    }
                } else if (IsKind1Or2(p->m_00)) {
                    if (p->m_06 >= 4) {
                        return false;
                    }
                } else {
                    if (p->m_06 != 1) {
                        return false;
                    }
                }
                return true;
            }
        }
        return false;
    }
    return true;
}
