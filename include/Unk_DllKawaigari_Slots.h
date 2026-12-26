#ifndef UNK_DLLKAWAIGARI_SLOTS_H
#define UNK_DLLKAWAIGARI_SLOTS_H

#include "proto/sub_004C9138.h"
#include "types.h"

// The classes, their fields and their names are guesses: only the offsets are the game's.

class Unk_KgVec3 {
public:
    f32 x, y, z;
};

// one drawable part of a slot (looked up by index)
class Unk_KgSlotPart {
public:
    u8 unk_0[0x28];
    Unk_KgVec3 m_pos;
    u8 unk_34[0xC];
    f32 m_scaleX;
    f32 m_scaleY;
    u8 unk_48[0x6F];
    u8 m_flags;
};

class Unk_KgSlotSet;
namespace app { namespace util { class LytUtil; } }

// 12 bytes per slot
class Unk_KgSlot {
public:
    Unk_KgSlotSet* m_set;
    u32 m_b;
    u32 m_c;
};

// 20-byte scratch object built on the stack
class Unk_KgTmp {
public:
    u8 unk_0[0x14];
};

class Unk_KgSlotOwner {
public:
    u8 unk_0[0x10];
    u32 m_10;
    u8 unk_14[0xC];
    app::util::LytUtil* m_20;
    u8 unk_24[0x14];
    Unk_KgSlot* m_slots;
    void* m_3c;
    u8 unk_40[0x40];
    u32 m_index;
    u8 unk_84[6];
    u8 m_8a;
    s8 m_8b;
    u8 unk_8c[0x14];
    f32 m_a0;

    void f_DllKawaigari_0001D7C8(u32 slot, u32 idx, u32 arg);
    void f_DllKawaigari_0001DF04(u32 kind, u32 on);
    void f_DllKawaigari_0001DE80(u32 kind, u32 bit);
    void f_DllKawaigari_0001DE80b(u32 idx, u32 bit);
    void f_DllKawaigari_0001DF7C(u32 slot, u32 idx, u32 bit);
    void f_DllKawaigari_0001DECC(u32 slot, u32 idx, const Unk_KgVec3* pos);
    void f_DllKawaigari_0001DE44(f32 scale);
};

class Unk_KgFlagEntry {
public:
    u32 m_part;
    u32 m_id;
};

extern const Unk_KgFlagEntry data_DllKawaigari_000E0F40[];
extern const u32 data_DllKawaigari_000E0FF0[][2];

void sub_0012B740(Unk_KgTmp*, u32, u32);
void sub_0012B7B4(Unk_KgTmp*);
void sub_00139A34(void*, u32, Unk_KgTmp*);
void* sub_004C8CE0(Unk_KgSlotSet*, u32);
void sub_004195F4(void*, Unk_KgTmp*, s32);
void sub_004195F4(void*, u32, s32);
void sub_0036531C(void*, Unk_KgSlotSet*, u32, u32, u32);
void sub_0036526C(void*, Unk_KgSlotSet*, u32);
void sub_003659F0(void*, Unk_KgSlotSet*, u32, u32);

#endif
