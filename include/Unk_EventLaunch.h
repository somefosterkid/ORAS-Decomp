#ifndef INCLUDE_UNK_EVENTLAUNCH_H
#define INCLUDE_UNK_EVENTLAUNCH_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"

// Event-launch helpers around the field GameEvent base (names guessed, offsets are the game's).
struct EventLaunchVec3 {
    f32 x, y, z;
};

// the block the launching code reads its parameters from (reached through +0x18 of the owner)
struct EventLaunchSrc {
    u8 pad_00[8];
    u16 m_08;
    u8 pad_0a[0x32];
    u8 m_3c;
    u8 m_3d;
    u8 m_3e;
    u8 pad_3f[3];
    u8 m_42;
    u8 pad_43[2];
    u8 m_45;
    u8 pad_46[2];
    u32 m_48;
    EventLaunchVec3 m_4c;
};

struct EventLaunchOwner {
    u8 pad_00[0x18];
    EventLaunchSrc* m_18;
};

struct EventLaunchActorB {
    u8 pad_00[0x7c];
    u32 m_7c;
};

struct EventLaunchActor {
    u8 pad_00[0x10c];
    EventLaunchActorB* m_10c;
};

struct EventLaunchWorld {
    u8 pad_00[0x1c];
    void* m_1c;
    u8 pad_20[4];
    void* m_24;
};

struct EventLaunchCtx {
    u8 pad_00[0x18];
    void* m_18;
    EventLaunchWorld* m_1c;
    u8 pad_20[0x28];
    EventLaunchActor* m_48;
};

// a table entry looked up by id (only +5 is read here)
struct EventLaunchEntry {
    u8 pad_00[5];
    u8 m_05;
};

// opaque scratch blocks filled by the helpers
struct EventLaunchPosBlock {
    u32 w[12];
};
struct EventLaunchMtxBlock {
    u32 w[14];
};

// parameter block handed to the launched event
struct EventLaunchParams {
    EventLaunchActor* m_00;
    u8 m_04;
    u8 m_05;
    u8 m_06;
    u8 pad_07[0x1d];
    u8 m_24;
    u8 m_25;
    u8 pad_26[2];
    EventLaunchVec3 m_28;
    u32 m_34;
};

// the event object made by the launch helper
struct EventLaunchEvent : Unk_main_vtable_005D47C0 {
    EventLaunchEvent(void* heap) : Unk_main_vtable_005D47C0(heap) { m_18 = 0; }
    virtual ~EventLaunchEvent();
    u32 m_18;
    u8 pad_1c[0x38];
};

// same vtable as EventLaunchEvent, allocated smaller (0x50)
struct EventLaunchEvent50 : Unk_main_vtable_005D47C0 {
    EventLaunchEvent50(void* heap) : Unk_main_vtable_005D47C0(heap) { m_18 = 0; }
    virtual ~EventLaunchEvent50();
    u32 m_18;
    u8 pad_1c[0x34];
};

bool sub_003EFE60(EventLaunchOwner* self, EventLaunchCtx* ctx);
bool sub_003EFD18(EventLaunchOwner* self, EventLaunchCtx* ctx);

#endif
