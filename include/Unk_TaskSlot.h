#ifndef UNK_TASKSLOT_H
#define UNK_TASKSLOT_H

#include "types.h"

struct Unk_TaskTarget; // object that is notified (guess)

// Guessed: an object holding a state byte (+0x22) and a target (+0x18).
struct Unk_TaskSlot {
    u8 m_unk_0[0x10];
    s32 m_value;               // +0x10
    u8 m_unk_14[4];
    Unk_TaskTarget* m_target;  // +0x18
    u8 m_unk_1c[6];
    u8 m_state;                // +0x22

    void Update();             // code.bin:0023B048
    void sub_0023BD48();       // helper of Update
    void SetValue(s32 value, s32 key); // code.bin:00227DD8
};

void sub_0029F554(Unk_TaskSlot* self);
void sub_002538AC(Unk_TaskTarget* t, s32 a, s32 b);
void sub_00253ABC(Unk_TaskTarget* t, s32 key, s32* value);

#endif
