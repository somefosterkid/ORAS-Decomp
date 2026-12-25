//@flags: fpreg
//! DllField:0x000B2540 sub_DllField_000B2540
#include <string.h>
#include "DllField/Unk_DllField_vtable_0010AB20.h"
#include "DllField/Unk_DllField_vtable_0010AA40.h"

extern "C" void sub_DllField_00071260(Unk_DllField_vtable_0010A9EC *self);
extern "C" void sub_DllField_00070CA8(Unk_DllField_vtable_0010AA50 *self, u32 a1, u32 a2, u32 a3, u8 *mem);
extern "C" Unk_DllField_AA50Sub *sub_DllField_000050A0(u32 a1, Unk_DllField_AB20Req *req);

// PssProc: replaces the sub-process by a new Unk_DllField_vtable_0010AB20
static __forceinline void Step1(Unk_DllField_vtable_0010AA40 *self, Unk_DllField_vtable_0010AB20 *proc, u32 a2, u32 a1) {
    u32 a3 = self->m_14;
    u32 x = self->m_0c;
    u32 y = self->m_24;
    sub_DllField_00070CA8(proc, a1, a2, a3, self->m_30);
    Unk_DllField_AB20Req *req = static_cast<Unk_DllField_AB20Req *>(proc->m_28any);
    memset(req, 0, sizeof(Unk_DllField_AB20Req));
    req->m_00 = a2;
    req->m_04 = x;
    req->m_08 = y;
    Unk_DllField_AA50Sub *sub = sub_DllField_000050A0(a1, req);
    proc->m_20 = sub;
    sub->v8(proc->m_1c);
    self->m_430 = proc;
}
extern "C" void sub_DllField_000B2540(Unk_DllField_vtable_0010AA40 *self) {
    if (self->m_20 != 0) {
        sub_DllField_00071260(self->m_20);
    }
    Unk_DllField_vtable_0010AB20 *next = new (static_cast<Unk_main_Heap *>(self->m_04)) Unk_DllField_vtable_0010AB20(self->m_28);
    Unk_DllField_vtable_0010AB20 *proc = next;
    u32 a2 = self->m_08;
    u32 a1 = self->m_10;
    Step1(self, proc, a2, a1);
}
