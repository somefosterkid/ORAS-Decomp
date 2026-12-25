#ifndef UNK_DLLFIELD_EVENT_005DF4A8_H
#define UNK_DLLFIELD_EVENT_005DF4A8_H
#include "types.h"
#include "HeapNew.h"

#include "Unk_main_vtable_005D47C0.h"

struct Unk_DllField_Placement_00003028;

struct Unk_DllField_EventState_005DF4A8 {
    Unk_DllField_EventState_005DF4A8() : m_14(0), m_15(0), m_17(0), m_18(0), m_1c(0), m_20(0) {}
    u32 m_00[4];
    s32 m_10;
    u8 m_14;
    u8 m_15;
    u8 m_16;
    u8 m_17;
    u32 m_18;
    u32 m_1c;
    u32 m_20;
};

// The map change the event asks for (code.bin 0x00403EE8 fills it from map id, kind and placement).
struct Unk_DllField_EventMapChange_005DF4A8 {
    Unk_DllField_EventMapChange_005DF4A8() : m_94(0) {}
    u8 m_00[0x74];
    u8 m_74;
    u8 m_75[3];
    u8 m_78;
    u8 m_79;
    u8 m_7a;
    u8 m_7b[0x94 - 0x7b];
    u32 m_94;
    u32 m_98;
    Unk_DllField_EventState_005DF4A8 m_9c;
};

// RTTI: field::EventMapChangeAndDemoCall, base gamesystem::GameEvent; vtable 0x005DF4A8, 0xE0 bytes.
class Unk_DllField_Event_005DF4A8 : public Unk_main_vtable_005D47C0 {
public:
    __forceinline Unk_DllField_Event_005DF4A8(Unk_main_Heap *heap) : Unk_main_vtable_005D47C0(heap) {}
    virtual ~Unk_DllField_Event_005DF4A8();
    virtual void vf2();
    virtual void vf3(u32 a1);
    virtual void vf4(u32 a1, u32 a2, u32 a3);
    virtual void vf5();
    u32 m_18;
    Unk_DllField_EventMapChange_005DF4A8 m_1c;
    u8 m_dc;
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
