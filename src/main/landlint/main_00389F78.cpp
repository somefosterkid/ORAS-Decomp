//! 0x00389F78 sub_main_00389F78
#include "types.h"
#include "main/Unk_g6t4867.h"
extern "C" Unk_main_00389F1C_Entry *sub_main_00389F78(Unk_main_00389F1C_Owner *self, s32 a, s32 b, s32 c) {
    int k0 = 0;
    s32 key = a;
    Unk_main_00389F1C_Table *t = self->m_38;
    s32 n = t->m_2;
    {
        s32 i = k0;
        if (i < n) {
            for (;;) {
                Unk_main_00389F1C_Entry *e = t->m_10[i];
                if (e->m_8 == key && e->m_c == b && (c == -2 || e->m_10 == c)) return e;
                i++;
                if (!(i < n)) break;
            }
        }
    }
    return 0;
}
