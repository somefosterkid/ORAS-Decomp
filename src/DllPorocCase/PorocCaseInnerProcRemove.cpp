//@flags: fpreg
//~ DllPorocCase:0x0000DDE8 sub_DllPorocCase_0000DDE8
#include "types.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_00010C64.h"
#include "DllPorocCase/sub_DllPorocCase_0000BAB8.h"

extern "C" void sub_DllPorocCase_00007AD8(Unk_DllPorocCase_Entry *dst, const Unk_DllPorocCase_Entry *src);

extern "C" void sub_DllPorocCase_0000DDE8(Unk_DllPorocCase_vtable_00010C64 *self, s32 id) {
    s32 end;
    s32 i = 0;
    s32 j;
    s32 odd;
    u8 count = self->m_30e;
    u32 n = count;
    u16 num;
    if ((s32) n > 0) {
        do {
            Unk_DllPorocCase_Entry *entry = &self->m_entries[i];
            if (entry->m_0 == id) {
                num = entry->m_2;
                if ((u32) num > 1U) {
                    entry->m_2 = (u16) (num - 1);
                } else {
                    self->m_30e--;
                    end = count - 1;
                    if (end <= i) {
                        odd = 0;
                    } else {
                        odd = 1 & ~(count - i);
                        if (odd == 1) {
Unk_DllPorocCase_Entry *from;
 Unk_DllPorocCase_Entry *to = &self->m_entries[i];
 from = &self->m_entries[i] + 1;
 sub_DllPorocCase_00007AD8(to, from);
                        }
                    }
                    j = i + odd;
                    if (j < end) {
                        do {
                            Unk_DllPorocCase_Entry *next;
                            sub_DllPorocCase_00007AD8(&self->m_entries[j], next = &self->m_entries[j + 1]);
                            Unk_DllPorocCase_Entry *to = next;
                            sub_DllPorocCase_00007AD8(to, &self->m_entries[j + 2]);
                            j += 2;
                        } while (j < end);
                    }
                }
                break;
            }
            i += 1;
        } while ((s32) count > i);
    }
    sub_DllPorocCase_0000BAB8(self->m_8);
}
