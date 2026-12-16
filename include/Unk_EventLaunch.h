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
    u8 pad_00[0x3c];
    u8 m_3c;
    u8 m_3d;
    u8 m_3e;
    u8 pad_3f[6];
    u8 m_45;
    u8 pad_46[2];
    u32 m_48;
    EventLaunchVec3 m_4c;
};

struct EventLaunchOwner {
    u8 pad_00[0x18];
    EventLaunchSrc* m_18;
};

struct EventLaunchCtx {
    u8 pad_00[0x18];
    void* m_18;
    u8 pad_1c[0x2c];
    u32 m_48;
};

// parameter block handed to the launched event
struct EventLaunchParams {
    u32 m_00;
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

bool sub_003EFD18(EventLaunchOwner* self, EventLaunchCtx* ctx);

#endif
