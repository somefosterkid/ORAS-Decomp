//@flags: fpreg
//! DllField:0x0006C158 sub_DllField_0006C158
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010A998.h"
#include "DllField/sub_DllField_000AEFD0.h"
#include "DllField/sub_DllField_000716CC.h"

static __forceinline bool IsActive(Unk_DllField_vtable_0010A9DC::Slot *item)
{
    if (item == 0 || item->m_5 == 0) {
        return false;
    }
    return item->m_0->onUi() != 0;
}
static __forceinline void UpdateActive(Unk_DllField_vtable_0010A9DC *list, bool clear)
{
    if (clear) {
        list->m_64 = 0;
        return;
    }
    if (list->m_64 != 0) {
        if (!IsActive(list->m_64)) {
            list->m_64 = 0;
        }
        return;
    }
    for (u32 i = 0; i < 8U; i++) {
        if (IsActive(list->m_44[i])) {
            list->m_64 = list->m_44[i];
            return;
        }
    }
}
extern "C" s32 sub_DllField_0006C158(Unk_DllField_vtable_0010A998 *self)
{
    self->vf4(0);
    sub_DllField_000AEFD0(self);
    sub_DllField_000716CC(self);
    UpdateActive(&self->m_148, self->m_1b0 == 1);
    return self->m_1b4;
}
