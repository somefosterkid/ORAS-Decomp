#ifndef INCLUDE_UNK_DLLFIELD_MODELSLOTS_0008D480_H
#define INCLUDE_UNK_DLLFIELD_MODELSLOTS_0008D480_H
#include "types.h"
struct Unk_main_Heap;
class Unk_main_vtable_005E118C;
struct Unk_main_vtable_005DDCA0;
// DllField 0x0008D480 / 0x0008D878: six models that are swapped for others by id
struct Unk_DllField_ModelRes_0008D480 {
    void *m_model;      // +0x0: resource of the model (vf65)
    void *m_anim;       // +0x4: resource of the animation (vf3)
};
struct Unk_DllField_ModelHeaps_0008D480 {
    Unk_main_Heap *m_heap;      // +0x0: the objects themselves
    void *m_4;                  // +0x4: second argument of both setups
    void *m_8;                  // +0x8: third argument of both setups
};
struct Unk_DllField_ModelUnit_0008D480 {
    u32 m_visible;                          // +0x0
    Unk_main_vtable_005E118C *m_model;      // +0x4
    Unk_main_vtable_005DDCA0 *m_anim;       // +0x8
    void *m_scene;                          // +0xc: scene the model was added to
};
struct Unk_DllField_ModelSlot_0008D480 {
    u8 m_state;                             // +0x0 (0 = shown, 1 = to be released, 2 = empty)
    Unk_DllField_ModelUnit_0008D480 *m_unit;    // +0x4
    u16 m_id;                               // +0x8 (0xffff = none)
    u16 m_nextId;                           // +0xa (0xffff = none)

    void Reset()
    {
        m_state = 2;
        m_unit = 0;
        m_id = 0xffff;
        m_nextId = 0xffff;
    }
};
struct Unk_DllField_ModelSlots_0008D480 {
    // inlined at DllField 0x0009D7B4
    Unk_DllField_ModelSlots_0008D480() : m_0(0x218), m_res(0), m_scene(0)
    {
        m_heaps.m_heap = 0;
        m_heaps.m_4 = 0;
        m_heaps.m_8 = 0;
        Unk_DllField_ModelSlot_0008D480 *slot = m_slots;
        for (u32 i = 0; i < 6; i++) {
            (slot++)->Reset();
        }
    }
    u16 m_0;                                        // +0x0: map whose models are shown (0x218 = none)
    Unk_DllField_ModelRes_0008D480 *m_res;          // +0x4 (4 entries)
    Unk_DllField_ModelSlot_0008D480 m_slots[6];     // +0x8
    void *m_scene;                                  // +0x50
    Unk_DllField_ModelHeaps_0008D480 m_heaps;       // +0x54
};
// what vf65 takes last
struct Unk_DllField_ModelSetup_0008D480 {
    u32 m_0;        // 1: an animation is there
    u32 m_4;
    u32 m_8;
    u32 m_c;
    __forceinline Unk_DllField_ModelSetup_0008D480() : m_0(0), m_4(0), m_8(4), m_c(0) {}
};
#endif
