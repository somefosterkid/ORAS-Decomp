//@flags: fpreg
//! DllStatus:0x00008C34 sub_DllStatus_00008C34
#include "types.h"
#include "HeapNew.h"
#include "main/Unk_main_0037858C.h"
#include "Unk_main_vtable_005DDF40.h"
#include "main/Unk_DemoCameraDesc.h"
#include "DllStatus/Unk_DllStatus_this_000089E8.h"

extern "C" void sub_DllStatus_00008C34(Unk_DllStatus_this_000089E8 *self, Unk_main_Heap *heap, void *arg) {
    self->m_54 = 0;
    self->m_5C = new (heap) Unk_main_0037858C();

    Unk_DemoCameraDesc desc;
    desc.m_position = Vec3Init(0.0f, 0.0f, 1.0f);
    desc.m_target = Vec3Init(0.0f, 0.0f, 0.0f);
    desc.m_5c = 1;
    self->m_5C->SetupDesc(arg, &desc);

    self->m_58 = new (heap) Unk_main_vtable_005DDF40();
}
