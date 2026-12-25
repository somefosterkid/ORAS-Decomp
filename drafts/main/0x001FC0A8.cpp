//! 0x001FC0A8 sub_main_001FC0A8
#include <new>
#include "Unk_main_vtable_005DE440.h"

extern "C" Unk_main_vtable_005DE440_Arg *sub_main_001FC0A8(Unk_main_vtable_005D4C24 *self, u32 size) {
    void *memory = self->m_8->vf0(size, 0x1000);
    Unk_main_vtable_005DE440_Buf buf;
    sub_main_00124378(&buf, memory, size);
    void *where = reinterpret_cast<void *>(buf.m_8 + buf.m_c - sizeof(Unk_main_vtable_005DE440_Arg));
    Unk_main_vtable_005DE440_Arg *request = static_cast<Unk_main_vtable_005DE440_Arg *>(where);
    new (where) Unk_main_vtable_005DE440_Arg;
    sub_main_001FBCE8(&request->m_buf, &buf);
    request->m_18 = memory;
    return request;
}
