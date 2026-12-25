//! 0x003CA970 _ZN24Unk_main_vtable_005DEDE0C1EPvj
#include "types.h"
#include "Unk_main_vtable_005DEDE0.h"
extern "C" void *sub_main_0012BAFC(void *heap, u32 size);
Unk_main_vtable_005DEDE0::Unk_main_vtable_005DEDE0(void *heap, u32 count) : field_4(count), field_8(0) {
    field_8 = sub_main_0012BAFC(heap, count * 0x14);
    for (u32 i = 0; i < 32; i++)
        m_slots[i].Free();
    m_80c = 0;
    for (u32 i = 0; i < 32; i++)
        m_810[i].Clear();
    m_a10 = 0;
}
