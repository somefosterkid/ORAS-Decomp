//! DllHeading:0x00007C18 sub_DllHeading_00007C18
#include "types.h"
#include "DllHeading/Unk_DllHeading_vtable_000152B0.h"

extern "C" void sub_DllHeading_00000680(Unk_main_Heap* heap);
extern "C" void* sub_DllHeading_00003980(Unk_DllHeading_Core* core);   // the core's destructor
extern "C" void _ZdlPv(void* p);

extern "C" u32 sub_DllHeading_00007C18(Unk_DllHeading_vtable_000152B0* self)
{
    switch (self->m_value4) {
    case 0:
        self->m_value4 = 1;
        break;
    case 1:
        delete self->m_partA4;
        delete self->m_partB4;
        delete self->m_partA8;
        delete self->m_partAC;
        delete self->m_partB0;
        delete self->m_partB8;
        delete self->m_partBC;
        delete self->m_partC0;
        delete self->m_partC4;
        delete self->m_partC8;
        delete self->m_part98;
        if (self->m_core) {
            _ZdlPv(sub_DllHeading_00003980(self->m_core));
        }
        sub_DllHeading_00000680(self->m_heapA);
        sub_DllHeading_00000680(self->m_heapB);
        return 1;
    }
    return 0;
}
