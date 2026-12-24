//! 0x0045D554 sub_main_0045D554
#include "types.h"
#include "Unk_Result.h"
#include "main/Unk_main_0045D554.h"
#include "main/Unk_sub_0036BC0C.h"
#include "Unk_GroupLists_004416FC.h"
extern "C" s32 sub_main_0036C360(Unk_main_struct_0036C360 *);
extern "C" s32 sub_main_0036C530(u8 *);
extern "C" u8 sub_main_0045DCC8(Unk_main_0045D554 *, Unk_sub_0036BC0C *, s32, Unk_main_Heap *);
extern "C" u8 sub_main_0045D554(Unk_main_0045D554 *self, Unk_main_Heap *heap, s32 arg2) {
    if (sub_main_0036C360(self->m_0) != 0) {
        sub_00126174(0, 0, 0);
        Unk_PanicIfFailed(self->m_0->m_state10a00.GetResult(), UNK_CURRENT_PC());
    }
    Unk_sub_0036BC0C *p = new (heap) Unk_sub_0036BC0C;
    self->m_18 = sub_main_0045DCC8(self, p, arg2, heap);
    delete p;
    if (sub_main_0036C530((u8 *)self->m_0) != 0) {
        sub_00126174(0, 0, 0);
        Unk_PanicIfFailed(self->m_0->m_state10a00.GetResult(), UNK_CURRENT_PC());
    }
    return self->m_18;
}
