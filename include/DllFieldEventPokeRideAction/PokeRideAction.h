#ifndef POKERIDEACTION_H
#define POKERIDEACTION_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"
#include "Unk_main_vtable_005DDFBC.h"
#include "Unk_main_vtable_005DE154.h"
#include "Unk_main_Member3A7FF0.h"

// Field event "Pokemon ride" action. Layout derived from the init/cleanup/update methods; names guessed.
struct RideHeap;
struct RideContext { u8 m_unk00[0x48]; void* m48; };
struct RideSystem { u8 m_unk00[0x34]; void* m34; };
struct RideResource;
struct RideOwned { virtual ~RideOwned(); u8 m_unk04[8]; };
// slots and models are code.bin classes (destructors 0x00395FB8 and 0x0039E1B8)
typedef Unk_main_vtable_005DDFBC RideSlot;
typedef Unk_main_vtable_005DE154 RideModel;
// destructor is code.bin 0x0047C044
struct RideAnimCtrl { RideAnimCtrl(); ~RideAnimCtrl(); u8 m_unk00[0xD4]; };

// one pointer, cleared by its constructor (0x0011EC58), released by 0x003A7FF0
struct RideHandle { void* m_data; RideHandle(); ~RideHandle(); };

// RTTI EventPokeRideAction (vtable 0x104C); base gamesystem::GameEvent
struct PokeRideAction : public Unk_main_vtable_005D47C0 {
    u32 m_18;
    RideSystem* m_system;     // 1c
    RideResource* m_resource; // 20
    u8 m_unk24[8];
    u8 m_loaded;              // 2c
    u8 m_built;               // 2d
    u8 m_playing;             // 2e
    u8 m_2f;
    RideHeap* m_heapA;        // 30
    RideHeap* m_heapB;        // 34
    RideOwned* m_ownedA;      // 38
    RideOwned* m_ownedB;      // 3c
    u32 m_40;
    RideHandle m_44;
    RideModel m_models[6];    // 48
    RideSlot m_slots[5];      // 1c8
    u8 m_flags[5];            // 27c
    u8 m_unk281[3];
    RideAnimCtrl m_anim;      // 284
    f32 m_timeA;              // 358
    f32 m_timeB;              // 35c

    // built by the field module (DllField:0x0001A5C8)
    __forceinline PokeRideAction(void* heap) : Unk_main_vtable_005D47C0(heap), m_18(0) {}
    virtual ~PokeRideAction();
    void Init(RideContext* ctx);
    void Cleanup();
    bool StepAnim(u32 i);
    bool Update(void* a, void* b);
    void ReleaseBuilt();
    void StopAnim();
    void ReleaseSlot(u32 i);
    void ReleaseModel(u32 i);
};

#endif
