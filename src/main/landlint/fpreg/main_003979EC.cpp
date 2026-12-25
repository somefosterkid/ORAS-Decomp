//@flags: fpreg
//! 0x003979EC sub_main_003979EC
#include "types.h"
#include "Unk_main_vtable_005DDC80.h"
#include "main/ModelSlots_003639B4.h"

static __forceinline void Create(Unk_main_vtable_005DDC80 *m, Unk_SBOwner0 *context, int count)
{
    m->m_4 = count;
    if (count > 0) {
        u32 size = count * sizeof(void *);
        Unk_main_Heap *h = context->m_4;
        m->m_8 = sub_0012BB30(h, size, h->vf7(), 1);
    }
    if (static_cast<int>(m->m_4) > 0) {
        int done = m->m_4 & 1;
        int i = 0;
        if (done == 1) {
            i = 1;
            static_cast<void **>(m->m_8)[0] = 0;
        }
        for (; static_cast<int>(m->m_4) > done; done += 2) {
            static_cast<void **>(m->m_8)[i] = 0;
            i++;
            static_cast<void **>(m->m_8)[i] = 0;
            i++;
        }
    }
}
extern "C" int sub_main_003979EC(Unk_E2B1C_Model *self, Unk_SBOwner0 *context, u32 count) {
    Unk_main_Heap *heap = context->m_4;
    Unk_main_vtable_005DDC80 *manager = new (heap) Unk_main_vtable_005DDC80;
    self->m_13c = manager;
    Create(manager, context, count);
    return 1;
}
