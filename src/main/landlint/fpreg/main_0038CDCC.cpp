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
extern "C" __softfp void sub_main_0038CDCC(Unk_main_vtable_005DDF40 *self, Unk_SBOwner0 *arg1, Unk_main_vtable_005DD974 *arg2, Unk_main_vtable_005DECDC *arg3, Unk_Src_0037F550 *arg4, Vec2f arg5) {
    if (self->m_48 == 0) {
        Unk_main_Heap *heap = arg1->m_4;
        int kHeld115C = sizeof(Unk_main_vtable_005DDF40_Work);
        void *mem = sub_0012BB30(heap, kHeld115C, heap->vf7(), 1);
        Unk_main_vtable_005DDF40_Work *work = mem ? sub_main_0037FF18(mem) : 0;
        self->m_48 = work;
        sub_main_0037F550(work, arg1, arg2, arg4, arg5);
        self->m_48->m_0 = arg3;
    }
}
