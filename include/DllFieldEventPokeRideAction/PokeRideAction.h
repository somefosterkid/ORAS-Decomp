#ifndef POKERIDEACTION_H
#define POKERIDEACTION_H

#include "types.h"

// Field event "Pokemon ride" action. Layout derived from the init/cleanup/update methods; names guessed.
struct RideHeap;
struct RideContext { u8 m_unk00[0x48]; void* m48; };
struct RideSystem { u8 m_unk00[0x34]; void* m34; };
struct RideResource;
struct RideOwned { virtual ~RideOwned(); u8 m_unk04[8]; };
struct RideSlot { u8 m_unk00[0x24]; };
struct RideModel { u8 m_unk00[0x40]; };
struct RideAnimCtrl { u8 m_unk00[0xD4]; };

struct PokeRideAction {
    u8 m_unk00[0x1c];
    RideSystem* m_system;     // 1c
    RideResource* m_resource; // 20
    u8 m_unk24[8];
    u8 m_loaded;              // 2c
    u8 m_built;               // 2d
    u8 m_playing;             // 2e
    u8 m_unk2f;
    RideHeap* m_heapA;        // 30
    RideHeap* m_heapB;        // 34
    RideOwned* m_ownedA;      // 38
    RideOwned* m_ownedB;      // 3c
    u32 m_unk40;
    u8 m_unk44[4];
    RideModel m_models[6];    // 48
    RideSlot m_slots[5];      // 1c8
    u8 m_flags[5];            // 27c
    u8 m_unk281[3];
    RideAnimCtrl m_anim;      // 284
    f32 m_timeA;              // 358
    f32 m_timeB;              // 35c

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
