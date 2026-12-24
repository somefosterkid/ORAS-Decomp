#include "Unk_main_vtable_005DE798.h"

// 8-byte header in front of each buffer from sub_0012BB30 (count, element size)
static const u32 kBlockHeaderSize = 8;

//! 0x003AF930 Unk_main_vtable_005DE798::~Unk_main_vtable_005DE798@D0
//! 0x003AF998 Unk_main_vtable_005DE798::~Unk_main_vtable_005DE798@D1
Unk_main_vtable_005DE798::~Unk_main_vtable_005DE798()
{
    void* v_4069 = m_40;
    void* a = v_4069;
    if (a != 0)
        ::operator delete((u8*)a - kBlockHeaderSize);
    void * tmp = m_44;
    void* c = tmp;
    if (c != 0)
        ::operator delete((u8*)c - kBlockHeaderSize);
    ::operator delete(m_28);
    m_28 = 0;
    ::operator delete(m_2c);
    m_2c = 0;
    ::operator delete(m_4.m_c);
}
