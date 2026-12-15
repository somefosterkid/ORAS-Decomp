#ifndef UNK_DLLKAWAIGARI_SLOTS_H
#define UNK_DLLKAWAIGARI_SLOTS_H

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

// 12 bytes per slot
class Unk_KgSlot {
public:
    Unk_KgSlotSet* m_set;
    u32 m_b;
    u32 m_c;
};

class Unk_KgSlotOwner {
public:
    u8 unk_0[0x38];
    Unk_KgSlot* m_slots;
    u8 unk_3c[0x44];
    u32 m_index;

    void f_DllKawaigari_0001DE80(u32 kind, u32 bit);
    void f_DllKawaigari_0001DE80b(u32 idx, u32 bit);
    void f_DllKawaigari_0001DF7C(u32 slot, u32 idx, u32 bit);
    void f_DllKawaigari_0001DECC(u32 slot, u32 idx, const Unk_KgVec3* pos);
    void f_DllKawaigari_0001DE44(f32 scale);
};

extern const u32 data_DllKawaigari_000E0FF0[][2];

Unk_KgSlotPart* sub_004C9138(Unk_KgSlotSet* set, u32 idx);

#endif
