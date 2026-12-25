//@flags: fpreg
//! DllBag:0x000121BC sub_DllBag_000121BC
#include "types.h"
#include "DllBag/Unk_DllBag_struct_000087AC.h"
#include "Unk_main_vtable_005DE89C.h"
#include "Unk_main_vtable_005E1930.h"
#include "DllBag/Unk_DllBag_Entry_000153A4_00010888.h"
#include "DllBag/sub_DllBag_00000388.h"
#include "DllBag/sub_DllBag_000001E8.h"
#include "DllBag/sub_DllBag_000002C8.h"
#include "DllBag/sub_DllBag_00000368.h"
#include "DllBag/sub_DllBag_00012A30.h"
#include "DllBag/sub_DllBag_000126E4.h"
#include "DllBag/sub_DllBag_00011DC8.h"

static inline const Unk_DllBag_Entry_000153A4_00010888 *GetEntry(s32 i) { return &data_DllBag_000153A4[i]; }
extern "C" void sub_DllBag_000121BC(Unk_DllBag_struct_000087AC *self, Unk_main_vtable_005DE89C *who, s32 index, Unk_main_vtable_005E1930 *object, u32 item, s32 value) {
    Unk_DllBag_struct_000087AC *self2 = self;  // needed for the match
    s32 pocket;
    const Unk_DllBag_Entry_000153A4_00010888 *entry;

    pocket = sub_DllBag_00000388(who, 2);
    entry = GetEntry(index);
    if (pocket != 0) {
        sub_DllBag_000001E8(self2->m_8, 1U, entry->m_C[0], 0U);
        sub_DllBag_000001E8(self2->m_8, 1U, entry->m_C[1], 0U);
        sub_DllBag_000001E8(self2->m_8, 1U, entry->m_C[2], 0U);
        sub_DllBag_000001E8(self2->m_8, 1U, entry->m_C[3], 0U);
        sub_DllBag_000001E8(self2->m_8, 1U, entry->m_C[4], 0U);
        sub_DllBag_000001E8(self2->m_8, 1U, entry->m_C[5], 0U);
    } else if (sub_DllBag_000002C8(item, pocket)) {
        sub_DllBag_00012A30(self2, who, index, item, value);
    } else if (sub_DllBag_00000368(object, item, 0x1F) != 0) {
        sub_DllBag_000126E4(self2, who, index, item, value);
    } else {
        sub_DllBag_00011DC8(self2, who, index);
    }
    sub_DllBag_000001E8(self2->m_8, 1U, entry->m_0, 1U);
}
