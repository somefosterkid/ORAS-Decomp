#ifndef UNK_DLLFIELD_EVENT_00095CE8_H
#define UNK_DLLFIELD_EVENT_00095CE8_H
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005D47C0.h"

extern "C" void *sub_DllField_000001F8(u32 size, Unk_main_Heap *heap);

// GameEvent of 0x2C bytes made by DllField:0x00095CE8. Names unknown.
class Unk_DllField_Event_00095CE8 : public Unk_main_vtable_005D47C0 {
public:
    static void *operator new(size_t size, Unk_main_Heap *heap) throw() { return sub_DllField_000001F8(size, heap); }
    __forceinline explicit Unk_DllField_Event_00095CE8(void *heap) : Unk_main_vtable_005D47C0(heap), m_24(0) {}
    virtual ~Unk_DllField_Event_00095CE8();
    f32 m_18;
    f32 m_1c;
    u32 m_20;
    u32 m_24;
    u8 m_28;
    u16 m_2a;
};

#endif
