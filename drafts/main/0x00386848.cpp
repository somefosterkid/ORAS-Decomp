//@flags: fpreg
//! 0x00386848 _ZN24Unk_main_vtable_005DDDB86CreateEP17Unk_HeapAllocatorPN2nw2os10IAllocatorEP24Unk_main_vtable_005DE154i
#include "types.h"
#include "Unk_FogCreate_g6t3418.h"

void Unk_main_vtable_005DDDB8::Create(Unk_HeapAllocator *allocator, nw::os::IAllocator *deviceAllocator,
    Unk_main_vtable_005DE154 *resource, s32 index) {
  nw::os::IAllocator * deviceAllocator_l = deviceAllocator;
  Unk_HeapAllocator * allocator_l = allocator;
    if (resource == 0) {
        return;
    }
    CreateFogNode(this, allocator_l, deviceAllocator_l, resource, index);
    m_8c = TYPE_RESOURCE;
    m_owned90 = 0;
    m_94 = 0;
    m_98 = 0;
    m_9c = 0;
    m_a0 = 1.0f;
}
