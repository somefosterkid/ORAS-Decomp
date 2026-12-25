//@flags: fpreg
#include "Unk_DllSangoZukan_vtable_000311FC.h"

//! DllSangoZukan:0x00028758 _ZN33Unk_DllSangoZukan_vtable_000311FCC1EP13Unk_main_Heapjjj39Unk_DllSangoZukan_vtable_000311FC_Setup
Unk_DllSangoZukan_vtable_000311FC::Unk_DllSangoZukan_vtable_000311FC(Unk_main_Heap *heap, u32 c, u32 v10,
                                                                     u32 v14, Unk_DllSangoZukan_vtable_000311FC_Setup setup)
    : m_c(c), m_10(v10)
{
    m_heap = heap;
    m_14 = v14;
    m_setup = setup;
    m_helper = 0;
}

//! DllSangoZukan:0x000287F4 Unk_DllSangoZukan_vtable_000311FC::~Unk_DllSangoZukan_vtable_000311FC@D1
//! DllSangoZukan:0x00028794 Unk_DllSangoZukan_vtable_000311FC::~Unk_DllSangoZukan_vtable_000311FC@D0
Unk_DllSangoZukan_vtable_000311FC::~Unk_DllSangoZukan_vtable_000311FC() {
    if (m_index) {
        sub_0014EA9C(0, 0, 0);
        if (m_index && m_helper) {
            delete sub_0046CE44(m_helper);
            m_helper = 0;
        }
    }
}

// creates the helper from the heap and the setup words, steps the index of twelve; returns 1
//! DllSangoZukan:0x00028580 Unk_DllSangoZukan_vtable_000311FC::vf6
int Unk_DllSangoZukan_vtable_000311FC::vf6() {
    void* mem = sub_001235A8(sizeof(Unk_ZukanHelper68), m_heap);
    Unk_ZukanHelper68* h = (Unk_ZukanHelper68*)mem;
    if (mem) {
        h = sub_0046CE1C(mem);
    }
    m_helper = h;
    u32& setup1c = m_setup.m_8;
    sub_0046C8A4(m_helper, m_heap, m_c, m_setup.m_4, setup1c, m_setup.m_10);
    m_index = (m_index + 1) % 12;
    return 1;
}

//! DllSangoZukan:0x00028638 Unk_DllSangoZukan_vtable_000311FC::vf8
int Unk_DllSangoZukan_vtable_000311FC::vf8() {
    sub_0046C61C(m_helper, m_10, m_14);
    sub_0046CCA8(m_helper, m_setup.m_c, 0, 0x30000, m_10, m_14, 6, 0);
    m_index = (m_index + 1) % 12;
    return 1;
}

// tears the helper down, steps the index of twelve; returns 0
//! DllSangoZukan:0x000286A8 Unk_DllSangoZukan_vtable_000311FC::vf15
int Unk_DllSangoZukan_vtable_000311FC::vf15() {
    sub_0046BF20(m_helper);
    if (m_helper) {
        delete sub_0046CE44(m_helper);
        m_helper = 0;
    }
    m_index = (m_index + 1) % 12;
    return 0;
}
