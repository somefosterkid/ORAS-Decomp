// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_00006B34.cpp
#include "DllField/upstream/f_DllField_00006B34.h"
#include "DllField/upstream/f_DllField_00006B34_classes.h"

//! DllField:0x00006B34 _ZN3app11secret_base23SubWindowSecretBaseProc3vf2Ev
extern "C" {
Unk_Heap* f_DllField_00000278(u32);
void* f_DllField_000001F8(u32 size, Unk_Heap* heap);
void f_DllField_00000288(void*, Unk_Heap*, Unk_Heap*, void*, void*);
void f_DllField_000002B8(void*, u32, void*);
void f_DllField_000002C0(void*, void*);
}
inline void* operator new(__typeof__(sizeof(0)) size, Unk_Heap* const& heap) throw() { return f_DllField_000001F8(size, heap); }

extern "C" Unk_Game_f_DllField_00006B34* f_DllField_000002A8();
extern "C" Unk_FieldScreen* f_DllField_000E5D98(Unk_Field_f_DllField_00006B34*);  // reads +0x100
static void* Touch(Unk_Field_f_DllField_00006B34* field) {
    return f_DllField_000E5D98(field)->m_touch;
}

namespace app {
namespace secret_base {
bool SubWindowSecretBaseProc::vf2() {
    m_heap = f_DllField_00000278(0x1EE);
    m_device = f_DllField_00000278(0x1EF);
    m_heapAllocator = new (m_heap) t_DllField_00000280(m_heap);
    m_deviceAllocator = new (m_heap) t_DllField_00000280(m_device);
    f_DllField_00000288(&m_heaps, m_heap, m_device, m_heapAllocator, m_deviceAllocator);
    m_text = new (m_heap) t_DllField_00000290(0x20, m_heap);
    m_lower = new (m_heaps.m_heap) View_Lower(&m_heaps, Touch(m_field), m_owner);
    m_lower->SetCursor(unk_68);
    m_lower->Set8C(unk_6C);
    m_lower->Set8D(unk_6D);
    m_lower->Set8E(unk_6E);
    m_lower->Set90(unk_70);
    m_lower->Set94(unk_74);
    m_upper = new (m_heaps.m_heap) t_DllField_000002B0(&m_heaps, f_DllField_000E5D98(f_DllField_000002A8()->m_field)->m_layout, f_DllField_000E5D98(f_DllField_000002A8()->m_field)->m_touch);
    f_DllField_000002B8(m_lower->m_third, 2, m_text);
    f_DllField_000002C0(m_upper, m_text);
    return true;
}

}
}
