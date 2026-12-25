//@flags: fpregO2
//! DllUSPassage:0x00002640 _ZN32Unk_DllUSPassage_vtable_00003520C1EP38Unk_DllUSPassage_vtable_00003520_Param
#include "DllUSPassage/Unk_DllUSPassage_vtable_00003520.h"
#include "DllUSPassage/sub_DllUSPassage_0000023C.h"
#include "DllUSPassage/sub_DllUSPassage_00000274.h"
extern s32 data_DllUSPassage_0000321C;
Unk_DllUSPassage_vtable_00003520::Unk_DllUSPassage_vtable_00003520(Unk_DllUSPassage_vtable_00003520_Param *param) : Unk_DllUSPassage_vtable_00003520_Base(param) {
    s32 value;
    Unk_main_Heap *heap;
    void *mem;
    m_30 = 0;
    m_34 = 0;
    m_38 = 0;
    m_3c = 0;
    m_8 = param;
    heap = param->m_heap;
    value = param->m_10;
    mem = sub_DllUSPassage_0000023C(0x40, heap);
    if (mem != 0) {
        mem = sub_DllUSPassage_00000274(mem, heap, value, 4, &data_DllUSPassage_0000321C, 4);
    }
    m_1c = mem;
}
