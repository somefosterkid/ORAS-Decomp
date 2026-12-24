//@flags: fpreg
#include "types.h"
#include "Unk_CaseLayoutOwner.h"

extern "C" s32 sub_DllFieldDemo_00000238(Unk_CaseHolder *holder);
extern "C" void sub_DllFieldDemo_00000240(void *list, void *item, s32 visible, s32 a, s32 order);
extern "C" void *sub_DllFieldDemo_00000248(Unk_CaseHolder *holder);
extern "C" void sub_DllFieldDemo_00000250(void *list, void *item, s32 visible, s32 order);
extern "C" void sub_DllFieldDemo_00000258(void *list);

static __forceinline void Show(void *list, Unk_CaseHolder *h, s32 order) { sub_DllFieldDemo_00000240(list, h->m_c->m_10, 1, 1, order); }
static __forceinline void Show(void *list, Unk_CaseExtra *e, s32 order) { sub_DllFieldDemo_00000240(list, e->m_14, 1, 1, order); }

//! DllFieldDemo:0x00000B84 sub_DllFieldDemo_00000B84
extern "C" void sub_DllFieldDemo_00000B84(Unk_CaseLayoutOwner *self)
{
    s32 visible = 1;
    void *list = self->m_c->m_38;
    if (sub_DllFieldDemo_00000238(self->m_14) != 0) {
        visible = 0;
    }
    Show(list, self->m_14, 9);
    Show(list, self->m_14, 3);
    Show(list, self->m_14, 0);
    sub_DllFieldDemo_00000240(list, sub_DllFieldDemo_00000248(self->m_14), visible, 1, 0);
    Show(list, self->m_14, 4);
    sub_DllFieldDemo_00000240(list, self->m_30, 1, 1, 8);
    sub_DllFieldDemo_00000250(list, self->m_14->m_c->m_10, 1, -1);
    sub_DllFieldDemo_00000250(list, sub_DllFieldDemo_00000248(self->m_14), visible, 5);
    Show(list, self->m_b8, 0x10);
    Show(list, self->m_14, 0xA);
    sub_DllFieldDemo_00000258(list);
}
