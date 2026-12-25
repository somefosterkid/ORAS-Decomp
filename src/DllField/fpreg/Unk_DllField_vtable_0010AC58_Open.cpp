//@flags: fpreg
//! DllField:0x0006C3EC sub_DllField_0006C3EC
#include <string.h>
#include "DllField/Unk_DllField_vtable_0010AC58.h"
#include "DllField/Unk_DllField_vtable_0010AA40.h"

extern "C" void sub_DllField_00071260(Unk_DllField_vtable_0010A9EC *self);
extern "C" void sub_DllField_00070CA8(Unk_DllField_vtable_0010AA50 *self, u32 a1, u32 a2, u32 a3, u8 *mem);
extern "C" Unk_DllField_AA50Sub *sub_DllField_00003A98(void *a1, Unk_DllField_AC58Req *req);
extern "C" void sub_DllField_00071008(u32 a, u32 b);
extern "C" void sub_DllField_00070FB4(u32 a);

static inline void Setup(Unk_DllField_vtable_0010AC58 *next, u32 a1, u32 a2, u32 a3, u32 x, u32 y, u8 *mem) {
    sub_DllField_00070CA8(next, a1, a2, a3, mem);
    Unk_DllField_AC58Req *req = static_cast<Unk_DllField_AC58Req *>(next->m_28any);
    memset(req, 0, sizeof(Unk_DllField_AC58Req));
    req->m_00 = next->m_2c;
    req->m_04 = x;
    req->m_08 = y;
    req->m_18 = 3;
    req->m_0c = 0x14f;
    Unk_DllField_AA50Sub *sub = sub_DllField_00003A98(next->m_1c, req);
    next->m_38 = sub;
    next->m_20 = sub;
    sub->v8(next->m_1c);
}

// PssProc: replaces the sub-process by a new Unk_DllField_vtable_0010AC58
extern "C" void sub_DllField_0006C3EC(Unk_DllField_vtable_0010AA40 *self) {
    if (self->m_20 != 0) {
        sub_DllField_00071260(self->m_20);
    }
    Unk_DllField_vtable_0010AC58 *next = new (static_cast<Unk_main_Heap *>(self->m_04)) Unk_DllField_vtable_0010AC58;
    sub_DllField_00071008(self->m_28, 0);
    sub_DllField_00070FB4(self->m_28);
    Setup(next, self->m_10, self->m_08, self->m_14, self->m_0c, self->m_24, self->m_30);
    self->m_430 = next;
}
