//@flags: fpreg
//! DllBag:0x000126E4 sub_DllBag_000126E4
#include "types.h"
#include "DllBag/Unk_DllBag_struct_000087AC.h"
#include "Unk_main_vtable_005DE89C.h"
#include "DllBag/Unk_DllBag_Entry_000153A4_00010888.h"
#include "DllBag/sub_DllBag_000001E8.h"
#include "DllBag/sub_DllBag_00000390.h"
#include "DllBag/sub_DllBag_00000540.h"
#include "DllBag/sub_DllBag_000126E4.h"

extern "C" void sub_DllBag_000126E4(Unk_DllBag_struct_000087AC *self, Unk_main_vtable_005DE89C *who, s32 index, u32 item, s32 a4) {
    s32 found;
    const Unk_DllBag_Entry_000153A4_00010888 *entry;
    s32 count;
    s32 max;
    Unk_DllBag_struct_000087AC *self_c;
    self_c = self;
    entry = &data_DllBag_000153A4[index];
    sub_DllBag_000001E8(self_c->m_8, 1, entry->m_C[0], 0);
    sub_DllBag_000001E8(self_c->m_8, 1, entry->m_C[1], 0);
    sub_DllBag_000001E8(self_c->m_8, 1, entry->m_C[2], 0);
    sub_DllBag_000001E8(self_c->m_8, 1, entry->m_C[3], 0);
    sub_DllBag_000001E8(self_c->m_8, 1, entry->m_C[4], 0);
    found = sub_DllBag_00000390(who, item, &count, &max);
    if (found != 0) {
        sub_DllBag_00000540(self_c->m_8, 1, entry->m_C[5], 0x8f, a4);
    } else {
        sub_DllBag_00000540(self_c->m_8, 1, entry->m_C[5], 0x90, a4);
    }
    sub_DllBag_000001E8(self_c->m_8, 1, entry->m_C[5], 1);
}
