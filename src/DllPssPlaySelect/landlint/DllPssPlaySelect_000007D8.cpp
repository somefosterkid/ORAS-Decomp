//@flags: fpreg
//! DllPssPlaySelect:0x000007D8 sub_DllPssPlaySelect_000007D8
#include "types.h"
#include "DllPssPlaySelect/Unk_DllPssPlaySelectVtable_00002280.h"
#include "Unk_main_vtable_005DD490.h"
#include "DllPssPlaySelect/Unk_DllPssPlaySelectVtable_00002258.h"
#include "DllPssPlaySelect/sub_DllPssPlaySelect_00000210.h"
#include "DllPssPlaySelect/sub_DllPssPlaySelect_00000218.h"
#include "DllPssPlaySelect/sub_DllPssPlaySelect_00000220.h"
#include "DllPssPlaySelect/sub_DllPssPlaySelect_00000A20.h"
#include "DllPssPlaySelect/sub_DllPssPlaySelect_00000228.h"
extern "C" void sub_DllPssPlaySelect_000007D8(void *view) {
    Unk_DllPssPlaySelectVtable_00002258 *self = static_cast<Unk_DllPssPlaySelectVtable_00002258 *>(view);
    Unk_main_Heap *temp_r5;
    void *mem;
    Unk_DllPssPlaySelect_Cursor *cursor;
    temp_r5 = sub_DllPssPlaySelect_00000210(0xEE);
    sub_DllPssPlaySelect_00000218(&self->m_heap, sub_DllPssPlaySelect_00000210(0xED), temp_r5, 0x9F, 0x10000, 0xA0, 0x60000);
    // 0x80: the game's allocation size of the view
    mem = sub_DllPssPlaySelect_00000220(0x80, self->m_heap.field_4);
    self->m_4 = mem == 0 ? 0 : (cursor = self->m_20, sub_DllPssPlaySelect_00000A20(mem, &self->m_heap, cursor->m_0, cursor->m_4, cursor->m_8, cursor->m_d, cursor->m_c));
    static_cast<Unk_DllPssPlaySelectVtable_00002280 *>(self->m_4)->m_78 = reinterpret_cast<Unk_DllField_Releasable *>(self);
    self->m_4->vf8();
    sub_DllPssPlaySelect_00000228(1);
    self->m_24 = 1;
}
