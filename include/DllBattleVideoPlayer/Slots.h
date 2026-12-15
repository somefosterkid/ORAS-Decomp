#ifndef DLLBATTLEVIDEOPLAYER_SLOTS_H
#define DLLBATTLEVIDEOPLAYER_SLOTS_H

#include "types.h"

// one record in the slot table: kind 1 = in use
struct Unk_DllBattleVideoPlayer_Slot {
    u8 m_kind;
    u8 m_flag;
    u8 m_id;
};

// the part of the table object that starts at +0x10
struct Unk_DllBattleVideoPlayer_SlotBank {
    u8 m_pad0[0x64];
    Unk_DllBattleVideoPlayer_Slot* m_slots[100];
};

// object with a table of 100 slot pointers at +0x74
struct Unk_DllBattleVideoPlayer_SlotTable {
    u8 m_pad0[0x10];
    union {
        Unk_DllBattleVideoPlayer_SlotBank m_bank;
        struct {
            u8 m_pad10[0x60];
            void* m_owner;
        };
    };

    u8 FindSlotNoFlag(u32 n);
    u8 FindSlotFlag(u32 n);
    u32 CheckSlot(u32 idx);
};

u32 sub_001ED458(u32 a, u32 b);
u32 sub_001ED458(void* owner, u32 id);
u32 f_DllBattleVideoPlayer_00008A20(Unk_DllBattleVideoPlayer_SlotTable* t);
u32 sub_0014EA9C(u32, u32, u32);
u32 sub_0011F074(u32, u32, u32);

// maps (kind 0-4, flag) to an id
u32 f_DllBattleVideoPlayer_0000C8A8(void* self, u32 kind, u32 flag);

#endif
