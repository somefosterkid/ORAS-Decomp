//@flags: fpreg
//! DllSangoZukan:0x000179FC _ZN33Unk_DllSangoZukan_vtable_00030A48C1ERK16Unk_ZukanSetup1C
#include "types.h"
#include "HeapNew.h"
#include "DllSangoZukan/Unk_Vtable_00030A48.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_000312B8.h"

Unk_DllSangoZukan_vtable_00030A48::Unk_DllSangoZukan_vtable_00030A48(const Unk_ZukanSetup1C &setup) {
    Unk_main_Heap *heap = static_cast<Unk_main_Heap *>(setup.m_a);
    Unk_ZukanSetupBody body = setup.m_body;
    m_04 = heap;
    m_08 = body;
    m_20 = 0;
    m_20 = new (heap) Unk_DllSangoZukan_vtable_000312B8;
}
