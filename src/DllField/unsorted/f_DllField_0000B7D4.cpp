#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "DllField/Unk_DllField_KeyEntry.h"

s32 f_DllField_000006D8(const Unk_DllField_Key* a, const Unk_DllField_Key* b);   // 0x000006D8
void f_DllField_00092D44(Unk_main_vtable_005D66D0* self, const Unk_DllField_Key* key);
u32 f_DllField_00093204(Unk_main_vtable_005D66D0* self, const Unk_DllField_Key* key);
void f_DllField_00093014(Unk_main_vtable_005D66D0* self, const Unk_DllField_Key* key, u32 size, u32 flag, u32 arg);

//! DllField:0x0000B7D4 f_DllField_0000B7D4
bool f_DllField_0000B7D4(Unk_main_vtable_005D66D0* self, const Unk_DllField_Key* key, u32 flag, u32 size)
{
    Unk_DllField_KeyEntry* found = 0;
    if (self->m_392c.m_size != 0) {
        nn::nex::ListNode* end = &self->m_392c.m_head;
        for (nn::nex::ListNode* n = end->m_next; n != end; n = n->m_next) {
            Unk_DllField_KeyEntry& e = static_cast<Unk_DllField_KeyEntry&>(*n);
            if (f_DllField_000006D8(&e.m_key, key)) {
                found = &e;
                break;
            }
        }
        if (found) {
            if ((flag & ~found->m_bit30) != 0) {
                u32 v = f_DllField_00093204(self, key);
                f_DllField_00092D44(self, key);
                f_DllField_00093014(self, key, size, flag, v);
            } else {
                found->m_bit30 = flag;
                found->m_size = size;
            }
            return true;
        }
    }
    return false;
}
