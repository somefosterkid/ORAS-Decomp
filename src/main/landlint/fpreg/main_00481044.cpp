//@flags: fpreg
//! 0x00481044 sub_main_00481044
#include "types.h"
#include "Unk_main_vtable_005E118C.h"
#include "Unk_GroupLists_004416FC.h"
#include "proto/sub_main_0015EBE0.h"
#include "main/Unk_main_g6t4928.h"
#include "main/sub_main_004813AC.h"
#include "main/sub_main_00396D18.h"
#include "main/sub_main_00481140.h"

extern "C" s32 sub_main_00481044(Unk_main_vtable_005E118C *self, Unk_main_Arg_00396D18 *value, u32 index, Unk_main_Desc_00481044 *desc) {
    s32 result;
    s32 index2;
    Unk_Item_005E118C *item;
    if (!(sub_main_004813AC(desc->m_8) == 1)) {
        return sub_main_00396D18(self, value, index, desc);
    }
    if (!(self->m_170 > index)) {
        result = 1;
        return result;
    }
    item = self->m_160[index];
    if (item == 0) {
        if (self->m_178 != 0) {
            sub_main_00481140(self, self->m_178, &self->m_160[index]);
        } else {
            sub_00126174(0, 0, 0);
        }
    } else {
        index2 = 0;
        if (!(self->m_174 <= 0)) {
            do {
                sub_main_0015EBE0(&item->m_0[index2], sizeof(Unk_ItemData_005E118C));
                index2 += 1;
            } while (self->m_174 > index2);
        }
        item->m_8 = 0;
        item->m_10 = 0.0f;
        item->m_c = 0.0f;
        item->m_18 = 0.0f;
        item->m_1c = 0;
    }
    result = 0;
    return result;
}
