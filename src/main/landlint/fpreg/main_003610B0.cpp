//@flags: fpreg
//! 0x003610B0 sub_main_003610B0
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DD490.h"
#include "Unk_StructorLayouts.h"
extern "C" void sub_main_003610B0(Unk_main_vtable_005DD490 *self, Unk_main_Heap *h0, Unk_main_Heap *h1, u32 id0, u32 size0, u32 id1, u32 size1)
{
    self->sub_00361208();
    self->field_4 = sub_001120AC(h0, id0, size0, 0, 0);
    self->field_8 = sub_001120AC(h1, id1, size1, 0, 0);
    self->field_C = new (self->field_4) Unk_main_vtable_005DE60C(self->field_4);
    self->field_10 = new (self->field_8) Unk_main_vtable_005DE60C(self->field_8);
    self->field_14 = 1;
}
