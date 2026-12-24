//@flags: fpreg
//! 0x003610B0 sub_main_003610B0
#include "types.h"
#include "HeapNew.h"
#include "Unk_Obj361208.h"
#include "Unk_StructorLayouts.h"
extern "C" void sub_main_003610B0(Unk_Obj361208 *self, Unk_main_Heap *h0, Unk_main_Heap *h1, u32 id0, u32 size0, u32 id1, u32 size1)
{
    self->sub_00361208();
    self->m_p04 = sub_001120AC(h0, id0, size0, 0, 0);
    self->m_p08 = sub_001120AC(h1, id1, size1, 0, 0);
    self->m_p0C = new (self->m_p04) Unk_main_vtable_005DE60C(self->m_p04);
    self->m_p10 = new (self->m_p08) Unk_main_vtable_005DE60C(self->m_p08);
    self->m_flag14 = 1;
}
