//@flags: fpreg
#include "types.h"
#include "main/Unk_00362F5C.h"

//! code.bin:0x00362F5C sub_00362F5C
void Unk_00362F5C::sub_00362F5C(Unk_00362F5C_Ent* ents, u32 n)
{
    u32 idx[20];
    s32 cnt = 0;
    if (n >= 20)
        sub_003666D4(0, 0, 0);
    for (u32 i = 0; i < n; i++) {
        if (ents[i].m_0c == -1)
            idx[cnt++] = i;
    }
    for (u32 j = 1; j < n; j++) {
        if (ents[j].m_0c == 1) {
            for (s32 k = 0; k < cnt; k++) {
                u32 id = idx[k];
                sub_main_00372204(m_08, m_0c[j], m_0c[id], 0x10000);
            }
        }
    }
}
