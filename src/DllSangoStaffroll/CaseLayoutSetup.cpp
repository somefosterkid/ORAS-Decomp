//@flags: fpreg
#include "types.h"
#include "Unk_CaseLayoutOwner.h"

extern "C" s32 sub_DllSangoStaffroll_000001F8(Unk_CaseHolder *holder);
extern "C" void sub_DllSangoStaffroll_00000200(void *list, void *item, s32 visible, s32 a, s32 order);
extern "C" void *sub_DllSangoStaffroll_00000208(Unk_CaseHolder *holder);
extern "C" void sub_DllSangoStaffroll_00000210(void *list, void *item, s32 visible, s32 order);
extern "C" void sub_DllSangoStaffroll_00000218(void *list);
extern "C" void sub_DllSangoStaffroll_00000220(void *a0, void *list, void *item, s32 a, s32 b, s32 c);

static __forceinline void Show(void *list, Unk_CaseHolder *h, s32 order) { sub_DllSangoStaffroll_00000200(list, h->m_c->m_10, 1, 1, order); }

//! DllSangoStaffroll:0x00000B70 sub_DllSangoStaffroll_00000B70
extern "C" void sub_DllSangoStaffroll_00000B70(Unk_CaseLayoutOwner *self)
{
    s32 visible = 1;
    void *list = self->m_c->m_38;
    if (sub_DllSangoStaffroll_000001F8(self->m_14) != 0) {
        visible = 0;
    }
    Show(list, self->m_14, 9);
    Show(list, self->m_14, 3);
    Show(list, self->m_14, 0);
    sub_DllSangoStaffroll_00000200(list, sub_DllSangoStaffroll_00000208(self->m_14), visible, 1, 0);
    Show(list, self->m_14, 4);
    sub_DllSangoStaffroll_00000200(list, self->m_30, 1, 1, 8);
    sub_DllSangoStaffroll_00000210(list, self->m_14->m_c->m_10, 1, -1);
    sub_DllSangoStaffroll_00000210(list, sub_DllSangoStaffroll_00000208(self->m_14), visible, 5);
    Show(list, self->m_14, 0xA);
    sub_DllSangoStaffroll_00000218(list);
    sub_DllSangoStaffroll_00000220(self->m_10, list, sub_DllSangoStaffroll_00000208(self->m_14), 0, 0, 0);
}
