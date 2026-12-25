//! 0x0047F5B8 sub_main_0047F5B8
#include "types.h"
#include "HeapNew.h"
#include "Unk_GroupLists_004416FC.h"
#include "Unk_main_vtable_005E117C.h"
#include "main/Unk_main_g6t4928.h"
#include "main/sub_main_0047F60C.h"

extern "C" void sub_main_0047F5B8(Unk_main_Owner_0047F5B8 *self) {
    Unk_main_Heap *heap = sub_0012BCA4(0x16);
    if (self->m_C != 0) {
        sub_00126174(0, 0, 0);
    }
    Unk_main_vtable_005E117C *obj = new (heap) Unk_main_vtable_005E117C;
    self->m_C = obj;
    sub_main_0047F60C(obj);
}
