//! DllHeading:0x00007C18 _ZN30Unk_DllHeading_vtable_000152B03vf5Ev
#include "types.h"
#include "DllHeading/Unk_DllHeading_vtable_000152B0.h"

extern "C" void sub_DllHeading_00000680(Unk_main_Heap* heap);
extern "C" void* sub_DllHeading_00003980(Unk_DllHeading_Core* core);   // the core's destructor
extern "C" void _ZdlPv(void* p);

u32 Unk_DllHeading_vtable_000152B0::vf5()
{
    switch (m_value4) {
    case 0:
        m_value4 = 1;
        break;
    case 1:
        delete m_partA4;
        delete m_partB4;
        delete m_partA8;
        delete m_partAC;
        delete m_partB0;
        delete m_partB8;
        delete m_partBC;
        delete m_partC0;
        delete m_partC4;
        delete m_partC8;
        delete m_part98;
        if (m_core) {
            _ZdlPv(sub_DllHeading_00003980(m_core));
        }
        sub_DllHeading_00000680(m_heapA);
        sub_DllHeading_00000680(m_heapB);
        return 1;
    }
    return 0;
}
