//@flags: fpreg
#include "DllField/Unk_DllField_vtable_00106F58.h"

u32 sub_0014E390();
bool sub_001760D4(const void* a, const void* b);
void sub_0033B918(Unk_DllField_vtable_00106F58_Poly* p, u32 v);
void* sub_00151D10(u32 h, const void* key);
bool sub_004E76B8();
bool sub_004E7168(void* p);

s32 Unk_DllField_vtable_00106F58::Find(const void* key) {
    for (u32 i = 0; i < m_24->m_20; i++) {
        if (sub_001760D4(&m_24->m_28[i], key)) return (s32)i;
    }
    return -1;
}

// DllField:0x000131A0: 68 words differ (pool constant hoisting / extra regs), no marker
u32 Unk_DllField_vtable_00106F58::vf6(const void* key) {
    u32 h = sub_0014E390();
    s32 found = Find(key);
    u32 ok = 0x6000C;
    if (found != -1) {
        if (m_24->m_c == 0 || sub_001760D4(key, &m_24->m_28[0]) == 0) {
            sub_0033B918(m_8, 0);
            return 0x60003;
        }
        return ok;
    }
    void* obj = sub_00151D10(h, key);
    if (obj != 0 && (!sub_004E76B8() || sub_004E7168(obj))) return ok;
    sub_0033B918(m_8, 0);
    m_2a = 1;
    return 0x6002F;
}
