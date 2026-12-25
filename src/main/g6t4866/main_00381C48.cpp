//@flags: fpreg
//! 0x00381C48 sub_main_00381C48
#include "types.h"
#include "Unk_main_vtable_005DDC24.h"
#include "Unk_main_vtable_005DD9BC_Owner.h"
#include "Unk_main_vtable_005E0F20.h"
#include "HeapNew.h"
#include "main/Unk_main_DDC24_Res.h"
#include "main/sub_main_0031E868.h"

static inline bool Has6(const Unk_main_DDC24_Res *t) {
    u32 i, n = t->m_10;
    for (i = 0; i < n; i++) {
        if (t->m_c[i]->m_6 == 6) return 1;
    }
    return 0;
}

extern "C" s32 sub_main_00381C48(Unk_main_vtable_005DDC24 *self, Unk_GfxAllocator *allocator, void *arg2, Unk_main_vtable_005DD9BC_Owner *owner, s32 index) {
    u32 temp_r5;
    Unk_main_DDC24_Res *res;
    Unk_ResHolder *holder;
    self->m_8 = index;
    res = (index >= 0) && (holder = owner->m_holder, (holder != 0)) ? static_cast<Unk_main_DDC24_Res *>(holder->m_data->m_table6C.m_items[index]) : 0;
    self->m_c = res;
    if (Has6(res)) {
        temp_r5 = res->m_1c;
        if (temp_r5 != 0) {
            int align = 4;
            void **items = static_cast<void **>(sub_0012BB30(allocator->m_4, temp_r5 * sizeof(void *), align, 1));
            self->m_10 = items;
            sub_main_0031E868(&self->m_14, items, temp_r5);
        }
    }
    return 1;
}
