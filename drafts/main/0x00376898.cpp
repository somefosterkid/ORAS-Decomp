//! 0x00376898 _ZN24Unk_main_vtable_005DDA8CC1EP19Unk_main_HeapOwner4PN2nw2os10IAllocatorEPK19Unk_main_SceneSizes
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
#include "Unk_main_vtable_005DDA8C.h"
#include "Unk_main_vtable_005DBBC8.h"
#include "Unk_main_vtable_005DBBB0.h"
#include "Unk_main_vtable_005DBB2C.h"
#include "Unk_main_vtable_005DDA78.h"
extern "C" Unk_main_vtable_005DDA8C_Poly *sub_main_002ECCC0(nw::os::IAllocator *);
extern "C" Unk_main_vtable_005DDA8C_Poly *sub_main_002F5874(Unk_main_SceneQueueSizes *, nw::os::IAllocator *);
extern "C" void sub_main_00375E3C(Unk_main_vtable_005DDA8C *, Unk_main_HeapOwner4 *, nw::os::IAllocator *, Unk_main_vtable_005DDA8C_Poly *);
Unk_main_vtable_005DDA8C::Unk_main_vtable_005DDA8C(Unk_main_HeapOwner4 *owner, nw::os::IAllocator *allocator, const Unk_main_SceneSizes *given)
    : m_4(0), m_8(0), m_1c(0), m_20(0), m_24(0), m_28(0), m_2c(0), m_2d(1), m_38(0), m_3c(0)
{
    Unk_main_SceneSizes sizes;
    if (given != 0) {
        sizes.m_0 = given->m_0;
        sizes.m_4 = given->m_4;
        sizes.m_8 = given->m_8;
        sizes.m_c = given->m_c;
    }
    m_8 = sizes.m_0;
    sizes.m_0 += 1;
    m_c = sizes;
    Unk_main_SceneQueueSizes queue;
    queue.m_0 = m_c.m_0;
    queue.m_4 = m_c.m_4;
    queue.m_8 = m_c.m_8;
    queue.m_c = m_c.m_c;
    m_4 = sub_main_002F5874(&queue, allocator);
    nw::os::IAllocator * allocator_c = allocator;
    Unk_iface_N2nw3gfx21BasicRenderKeyFactoryIyEE *keys;
    if (m_2d == 1) {
        keys = new (allocator_c->Alloc(sizeof(Unk_main_vtable_005DBBB0), 4)) Unk_main_vtable_005DBBB0(allocator_c);
    } else {
        keys = new (allocator_c->Alloc(sizeof(Unk_main_vtable_005DBBC8), 4)) Unk_main_vtable_005DBBC8(allocator_c);
    }
    m_1c = reinterpret_cast<Unk_main_vtable_005DDA8C_Poly *>(keys);
    m_20 = reinterpret_cast<Unk_main_vtable_005DDA8C_Poly *>(new (allocator_c->Alloc(sizeof(Unk_main_vtable_005DBB2C), 4)) Unk_main_vtable_005DBB2C(allocator_c));
    Unk_main_vtable_005DDA8C_Poly * r_ = sub_main_002ECCC0(allocator_c);
    m_24 = r_;
    m_24->m_8 = m_4;
    Unk_main_Heap *heap28 = owner->m_4;
    m_28 = reinterpret_cast<Unk_main_vtable_005DDA8C_Poly *>(new (heap28) Unk_main_vtable_005DDA78);
    sub_main_00375E3C(this, owner, allocator_c, r_);
}
