//@flags: fpreg
//! DllField:0x000B32F8 sub_DllField_000B32F8
#include <string.h>
#include "DllField/Unk_DllField_vtable_0010ADB4.h"
#include "DllField/Unk_DllField_vtable_0010AA40.h"

extern "C" void sub_DllField_00071260(Unk_DllField_vtable_0010A9EC *self);
extern "C" void sub_DllField_00070CA8(Unk_DllField_vtable_0010AA50 *self, u32 a1, u32 a2, u32 a3, u8 *mem);
extern "C" Unk_DllField_AA50Sub *sub_DllField_00003C78(void * a1, Unk_DllField_AA50Req *req);

// PssProc: replaces the sub-process by a new Unk_DllField_vtable_0010ADB4
extern "C" void sub_DllField_000B32F8(Unk_DllField_vtable_0010AA40 *self) {
    if (self->m_20 != 0) {
        sub_DllField_00071260(self->m_20);
    }
    Unk_DllField_vtable_0010ADB4 *next = new (static_cast<Unk_main_Heap *>(self->m_04)) Unk_DllField_vtable_0010ADB4;
    Unk_DllField_vtable_0010ADB4 *proc = next;
    u32 a2 = self->m_08;
    u32 a1 = self->m_10;
    u32 x = self->m_0c;
    u32 y = self->m_24;
    u8 *mem = self->m_30;
    sub_DllField_00070CA8(proc, a1, a2, 0, mem);
    Unk_DllField_AA50Req *req = static_cast<Unk_DllField_AA50Req *>(static_cast<void *>(mem));
    memset(req, 0, sizeof(Unk_DllField_AA50Req));
    req->m_04 = a2;
    req->m_08 = x;
    req->m_0c = y;
    req->m_10 = 3;
    req->m_28 = 6;
    req->m_2c = 0;
    req->m_2d = 0;
    Unk_DllField_AA50Sub *sub = sub_DllField_00003C78(proc->m_1c, req);
    proc->m_20 = sub;
    sub->v8(proc->m_1c);
    self->m_430 = proc;
}
