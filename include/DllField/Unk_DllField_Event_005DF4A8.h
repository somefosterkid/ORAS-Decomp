#ifndef UNK_DLLFIELD_EVENT_005DF4A8_H
#define UNK_DLLFIELD_EVENT_005DF4A8_H
#include "types.h"
#include "HeapNew.h"

// Base event, constructed by 0x001094C4. Names unknown.
class Unk_DllField_EventBase_001094C4 {
public:
    Unk_DllField_EventBase_001094C4(Unk_main_Heap *heap);
    virtual ~Unk_DllField_EventBase_001094C4();
    virtual void vf2();
    virtual void vf3(u32 a1);
    virtual void vf4(u32 a1, u32 a2, u32 a3);
    virtual void vf5();
    void *m_04;
    void *m_08;
    Unk_main_Heap *m_0c;
    u32 m_10[3];
};

struct Unk_DllField_EventState_005DF4A8 {
    Unk_DllField_EventState_005DF4A8() : m_14(0), m_15(0), m_17(0), m_18(0), m_1c(0), m_20(0) {}
    u8 m_00[0x14];
    u8 m_14;
    u8 m_15;
    u8 m_16;
    u8 m_17;
    u32 m_18;
    u32 m_1c;
    u32 m_20;
};

// Event with the vtable at 0x005DF4A8, 0xE0 bytes.
class Unk_DllField_Event_005DF4A8 : public Unk_DllField_EventBase_001094C4 {
public:
    Unk_DllField_Event_005DF4A8(Unk_main_Heap *heap) : Unk_DllField_EventBase_001094C4(heap), m_b0(0) {}
    virtual ~Unk_DllField_Event_005DF4A8();
    virtual void vf2();
    virtual void vf3(u32 a1);
    virtual void vf4(u32 a1, u32 a2, u32 a3);
    virtual void vf5();
    u8 m_1c[0x94];
    u32 m_b0;
    u32 m_b4;
    Unk_DllField_EventState_005DF4A8 m_b8;
    u32 m_dc;
};

struct Unk_DllField_World_0005AA68 {
    void *m_00[6];
    void *m_18;
    void *m_1c[11];
    void *m_48;
};

struct Unk_DllField_System_0005AA68 {
    void *m_00[3];
    Unk_DllField_World_0005AA68 *m_0c;
};

#endif
