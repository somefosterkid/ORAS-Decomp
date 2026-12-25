//! 0x00362430 sub_main_00362430
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_small_00353EDC.h"
#include "Unk_main_vtable_005DD490.h"
#include "Unk_main_vtable_005DE400.h"
#include "main/Unk_sub_00120D50.h"
#include "main/sub_main_0011FCC4.h"

extern "C" void sub_main_00362430(Unk_main_vtable_005DCC80_Target *system, u32 file, s32 cache, Unk_main_vtable_005DD490 *heaps, s32 count) {
    system->m_28 = new (heaps->field_4) Unk_main_vtable_005DE400(sub_main_0011FCC4(8), file, heaps->field_4, cache, 5);
    system->m_30 = new (heaps->field_4) Unk_sub_00120D50(count, 0x40, heaps->field_4);
}
