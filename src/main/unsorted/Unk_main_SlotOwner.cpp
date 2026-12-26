//@flags: fpreg
#include "Unk_main_SlotOwner.h"

static inline void G6H_47630C_79(u8& once, int k41);
// not matched (1w: tst r7,#0xff vs cmp r7,#0 on the once flag): code.bin:0x0047630C
int sub_main_0047630C(Unk_main_SlotOwner* o, int target, u32 slot)
{
    int k41 = 0;
    int k94 = 1;
    if (slot == 0xFFFFFFFF) {
        if (o->m_20 == 0) {
            slot = 0x1A;
        } else {
            slot = (o->m_20->m_4a - 2) & 0xFF;
        }
    }
    u32* table = o->m_424;
    if (table == 0 || table[slot] == 0) {
        return -1;
    }
    u8 once = k94;
    Unk_main_SlotCursor* cur = sub_main_003C54D8(o->m_448->m_38, table[slot], o);
    const u32* state = cur->m_c;
    
    int r;
    u32 found;
    do {
        r = sub_main_003C4FF8(cur, 0, &state);
        if (r == -1) {
            G6H_47630C_79(once, k41);
            break;
        }
        sub_main_003C4E88(cur, &found, 1);
    } while (found != (u32)target && once);
    sub_main_003C53C0(o->m_448->m_38, cur);
    return r;
}
static inline void G6H_47630C_79(u8& once, int k41) { once = k41; }

