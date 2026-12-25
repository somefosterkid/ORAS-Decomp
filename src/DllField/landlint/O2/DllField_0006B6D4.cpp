//@flags: O2
//! DllField:0x0006B6D4 sub_DllField_0006B6D4
#include "types.h"
#include "DllField/sub_DllField_000011C0.h"
#include "DllField/Unk_DllField_0006B6D4.h"

extern "C" void sub_DllField_0006B6D4(Unk_DllField_0006B6D4 *self, s32 value)
{
    u32 i = 0;
    Unk_DllField_0006B6D4_Table *table = self->m_1bc;
    do {
        s32 index = table->m_3c[i];
        if (index != -1) {
            Unk_DllField_0006B6D4_Entry *entry = table->m_28[index];
            if (entry->m_12 != 0) {
                s32 j = 0;
                do {
                    s32 anim = entry->m_14[j];
                    if (anim != -1) {
                        sub_DllField_000011C0(entry->m_4, anim, value);
                    }
                    j = j + 1;
                } while (j < 2);
            }
        }
        i = i + 1;
    } while (i < 3);
}
