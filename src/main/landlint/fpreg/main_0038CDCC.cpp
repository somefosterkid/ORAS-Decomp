//@flags: fpreg
//! 0x0038CDCC sub_main_0038CDCC
#include "types.h"
#include "HeapNew.h"
#include "Vec2f.h"
#include "main/ModelSlotOwners.h"
#include "Unk_main_vtable_005DD974.h"
#include "Unk_main_vtable_005DDF40.h"
#include "Unk_main_vtable_005DECDC.h"
#include "main/sub_main_0037FF18.h"
#include "main/sub_main_0037F550.h"

//softfp-evidence: 0x0038CDCC copies the two floats from the caller stack to [sp] (vldmia/vstmia) before bl 0x0037F550
extern "C" __softfp void sub_main_0038CDCC(Unk_main_vtable_005DDF40 *self, Unk_SBOwner0 *owner, Unk_main_vtable_005DD974 *object, Unk_main_vtable_005DECDC *object2, Unk_Src_0037F550 *src, Vec2f pos) {
    if (self->m_48 == 0) {
        Unk_main_Heap *heap = owner->m_4;
        int kHeld115C = sizeof(Unk_main_vtable_005DDF40_Work);
        void *mem = sub_0012BB30(heap, kHeld115C, heap->vf7(), 1);
        Unk_main_vtable_005DDF40_Work *work = mem ? sub_main_0037FF18(mem) : 0;
        self->m_48 = work;
        sub_main_0037F550(work, owner, object, src, pos);
        self->m_48->m_0 = object2;
    }
}
