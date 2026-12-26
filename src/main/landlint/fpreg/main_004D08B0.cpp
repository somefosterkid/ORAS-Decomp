//@flags: fpreg
//! 0x004D08B0 sub_main_004D08B0
#include "types.h"
#include "Unk_main_vtable_005DE86C.h"
#include "main/Unk_main_vtable_005DE86C_Item.h"
extern "C" void sub_main_004D06FC(const Unk_main_vtable_005DE86C_Item *src, Unk_main_vtable_005DE86C_Item *dst);
static inline bool body(const Unk_main_vtable_005DE86C *self, u32 key, Unk_main_vtable_005DE86C_Item *dst) {
    for (u32 i = 0; i < self->m_8; i++) {
        if (((Unk_main_vtable_005DE86C_Item **)self->m_4)[i]->GetM4() == key) {
            bool found = true;
            sub_main_004D06FC(((Unk_main_vtable_005DE86C_Item **)self->m_4)[i], dst);
            return found;
        }
    }
    return false;
}
extern "C" bool sub_main_004D08B0(const Unk_main_vtable_005DE86C *self, u32 key, Unk_main_vtable_005DE86C_Item *dst)
{
    { bool result = body(self, key, dst);
    return result; }
}
