//@flags: fpreg
//! DllSequence:0x00007518 sub_DllSequence_00007518
#include "types.h"
#include "HeapNew.h"
#include "DllSequence/Unk_DllSequence_00007518.h"

extern "C" s32 *sub_DllSequence_000002A8(u32 size, Unk_main_Heap *heap);
extern "C" void sub_DllSequence_000004C0(Unk_DllSequence_00007518_System *sys, s32 id, s32 a);
extern "C" void *sub_DllSequence_000004C8(Unk_DllSequence_00007518_System *sys, s32 id);
extern "C" void sub_DllSequence_000004D0(void *obj, s32 a);
extern "C" void sub_DllSequence_000004E0(Unk_DllSequence_00007518_System *sys, Unk_DllSequence_00007518_Setup *setup, s32 a, s32 b, s32 c, s32 d, s32 e);
extern "C" u32 sub_DllSequence_000004E8(Unk_DllSequence_00007518_System *sys, s32 id);
extern "C" void *sub_DllSequence_000004F0(Unk_DllSequence_00007518_System *sys);
extern "C" void sub_DllSequence_000004F8(void *obj, u32 a, s32 b);
extern "C" void sub_DllSequence_00000500(Unk_DllSequence_00007518_System *sys, Unk_DllSequence_00007518_Request *req, s32 id, s32 a, s32 b, s32 c);
extern "C" void sub_DllSequence_00000508(void *obj, s32 a);
extern "C" void sub_DllSequence_00000510(s32 *p);
extern "C" const Unk_DllSequence_00007518_Desc data_DllSequence_0001568C;

extern "C" void sub_DllSequence_00007518(Unk_DllSequence_00007518_Self *self)
{
    Unk_DllSequence_00007518_Setup setup;
    setup.m_0 = 0;
    setup.m_4 = 0;
    setup.m_8 = 0;
    setup.m_C = 0;
    setup.m_10 = 0;
    s32 *table = 0;
    setup.m_0 = self->m_c->m_280;
    setup.m_4 = self->m_30;
    if (self->m_38 > 0) {
        table = sub_DllSequence_000002A8(self->m_38 * sizeof(s32), self->m_c->m_0);
        for (s32 i = 0; i < self->m_38; i++) {
            table[i] = i;
        }
    }
    {
        Unk_DllSequence_00007518_Request req;
        req.m_4 = data_DllSequence_0001568C;
        req.m_0 = self->m_2c;
        req.m_4.m_0 = self->m_34;
        req.m_4.m_4 = table;
        req.m_4.m_8 = self->m_38;
        req.m_4.m_C = self->m_38;
        req.m_4.m_11 = self->m_c->m_271;
        sub_DllSequence_000004E0(self->m_c->m_38, &setup, 1, 1, self->m_c->m_140, 1, 0x10000);
        u32 value = sub_DllSequence_000004E8(self->m_c->m_38, self->m_2c);
        sub_DllSequence_000004F8(sub_DllSequence_000004F0(self->m_c->m_38), value, 0x10000);
        sub_DllSequence_00000500(self->m_c->m_38, &req, self->m_2c, 1, 0, 0);
    }
    sub_DllSequence_000004C0(self->m_c->m_38, self->m_2c, 0);
    sub_DllSequence_000004D0(sub_DllSequence_000004C8(self->m_c->m_38, self->m_2c), 0);
    sub_DllSequence_00000508(sub_DllSequence_000004C8(self->m_c->m_38, self->m_2c), 0x10);
    if (self->m_38 > 0) {
        sub_DllSequence_00000510(table);
    }
    self->m_c->m_26e = 1;
}
