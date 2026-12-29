#ifndef INCLUDE_MAIN_UPSTREAM_SUB_003D2BD0_H
#define INCLUDE_MAIN_UPSTREAM_SUB_003D2BD0_H

// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_003D2BD0.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/sub_003D2BD0__0x003D2BD0.cpp
#include "types.h"
// Starts the event of the move Dive. The class is the game's (RTTI); the other names are guesses.
class Unk_Heap;
// the base gamesystem::GameEvent, named after its constructor
class t_001094C4 {
public:
    t_001094C4(Unk_Heap* heap);
    virtual ~t_001094C4();
    virtual bool Unk_v2() = 0;
    virtual void Unk_v3() = 0;
    virtual s32 Unk_v4() = 0;
    virtual void Unk_v5() = 0;
    u32 unk_4;
    u32 unk_8;
    Unk_Heap* m_heap;
    u32 unk_10;
    void* m_module;
};
namespace gamesystem {
class Unk_GameEventManager;
}
extern "C" {
Unk_Heap* sub_0012BC9C(gamesystem::Unk_GameEventManager* manager);
void* sub_001235A8(u32 size, Unk_Heap* heap);
void sub_00108D40(gamesystem::Unk_GameEventManager* manager, t_001094C4* event);
void* sub_003B63DC(void* team, u32 index);
}
inline void* operator new(__typeof__(sizeof(0)) size, Unk_Heap* heap) throw() {
    return sub_001235A8(size, heap);
}
template <class T>
T* Unk_AddEvent(gamesystem::Unk_GameEventManager* manager) {
    T* event = new (sub_0012BC9C(manager)) T(sub_0012BC9C(manager));
    sub_00108D40(manager, event);
    return event;
}
namespace field {
class EventDiving : public t_001094C4 {
public:
    EventDiving(Unk_Heap* heap)
        : t_001094C4(heap), unk_18(0), unk_1C(0), unk_20(0), unk_24(0), unk_4C(false), unk_4D(false), unk_4F(false), unk_50(0),
          unk_54(0), unk_58(0) {}
    virtual ~EventDiving();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();
    u32 unk_18;
    u32 unk_1C;
    u32 unk_20;
    u32 unk_24;
    u8 unk_28[0x24];
    bool unk_4C;
    bool unk_4D;
    bool unk_4E;
    bool unk_4F;
    u32 unk_50;
    u32 unk_54;
    u32 unk_58;
    u8 unk_5C[0x70];
};
}
extern "C" void sub_0046BB70(field::EventDiving* event, void* member);
struct Unk_main_GameData {
    u8 pad_0[0x14];
    void* m_team;
};
struct Unk_main_EventOwner {
    u8 pad_0[0x18];
    gamesystem::Unk_GameEventManager* m_events;
    Unk_main_GameData* m_data;
};
struct Unk_main_EventField {
    u8 pad_0[0x60];
    Unk_main_EventOwner* m_owner;
};
struct Unk_main_DiveUse {
    u16 unk_0;
    u16 m_index;
    Unk_main_EventField* m_field;
};

#endif
