//@flags: fpreg
//! DllField:0x00070A80 sub_DllField_00070A80
#include <string.h>
#include "DllField/Unk_DllField_vtable_0010AAD4.h"
#include "DllField/Unk_DllField_vtable_0010AA40.h"

extern "C" void sub_DllField_00071260(Unk_DllField_vtable_0010A9EC *self);
extern "C" void sub_DllField_00070CA8(Unk_DllField_vtable_0010AA50 *self, u32 a1, u32 a2, u32 a3, u8 *mem);
extern "C" Unk_DllField_AA50Sub *sub_DllField_00003DD8(void *a1, Unk_DllField_AAD4Req *req);

// PssProc: replaces the sub-process by a new Unk_DllField_vtable_0010AAD4
extern "C" void sub_DllField_00070A80(Unk_DllField_vtable_0010AA40 *self, u8 kind, u8 mode) {
    if (self->m_20 != 0) {
        sub_DllField_00071260(self->m_20);
    }
    Unk_DllField_vtable_0010AAD4 *next = new (static_cast<Unk_main_Heap *>(self->m_04)) Unk_DllField_vtable_0010AAD4(mode);
    self->m_434 = kind;
    Unk_DllField_vtable_0010AAD4 *proc = next;
    u32 a2 = self->m_08;
    u32 a1 = self->m_10;
    u32 x = self->m_0c;
    u32 y = self->m_24;
    sub_DllField_00070CA8(proc, a1, a2, 0, self->m_30);
    proc->m_39 = kind;
    proc->m_3c = a2;
    proc->m_40 = x;
    proc->m_44 = y;
    proc->m_38 = 0;
    Unk_DllField_AAD4Req *req = static_cast<Unk_DllField_AAD4Req *>(proc->m_28any);
    memset(req, 0, sizeof(Unk_DllField_AAD4Req));
    bool opened = proc->m_39 != 0;
    req->m_00 = proc->m_3c;
    req->m_04 = proc->m_40;
    req->m_08 = proc->m_44;
    req->m_0d = opened;
    req->m_0c = proc->m_3a;
    Unk_DllField_AA50Sub *sub = sub_DllField_00003DD8(proc->m_1c, req);
    proc->m_20 = sub;
    sub->v8(proc->m_1c);
    self->m_430 = proc;
}
