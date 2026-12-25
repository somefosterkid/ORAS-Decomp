//@flags: fpregO2
//! DllUSShrine:0x00000520 _ZN31Unk_DllUSShrine_vtable_00001074C1EP11ShrineParam
#include "DllUSShrine/Shrine.h"
#include "DllUSShrine/sub_DllUSShrine_000001B0.h"
#include "DllUSShrine/sub_DllUSShrine_00000218.h"

Unk_DllUSShrine_vtable_00001074::Unk_DllUSShrine_vtable_00001074(ShrineParam* param) : ShrineSequence(param) {
    m_18 = 0;
    void *heap = param->m_heap;
    u32 arg = param->m_10;
    void *obj = sub_DllUSShrine_000001B0(0x40, heap);
    if (obj != 0) {
        obj = sub_DllUSShrine_00000218(obj, heap, arg, 6, &data_DllUSShrine_00001000, 8);
    }
    m_c = static_cast<ShrineOwned *>(obj);
}
