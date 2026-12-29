#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDMOTIONSTARTS_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDMOTIONSTARTS_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldMotionStarts.cpp: the declarations of that file; names are guesses
#include "types.h"

// Steps that start a motion of a character's model. Every name is a guess: only the offsets, the calls and the numbers are the game's.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_DllField_Field_FieldMotionStarts {
    u8 pad_0[0x36C0];
    void* unk_36C0;
};

struct Unk_DllField_Character_FieldMotionStarts {
    u8 pad_0[0x8B4];
    Unk_DllField_Field_FieldMotionStarts* unk_8B4;
};

struct Unk_DllField_Model_FieldMotionStarts {
    u8 pad_0[0x1E0];
    u8 unk_1E0;
    u32 unk_1E4;
    u8 pad_1E8[0x54];
    union {
        u8 unk_23C;
        u16 unk_23C_both;
    };
    u16 unk_23E;

};

struct Unk_DllField_Steps_FieldMotionStarts {
    Unk_DllField_Character_FieldMotionStarts* m_character;
    u32 unk_4;
    u16 unk_8;
    u8 unk_A;
    s32 m_step;
    u8 m_work[0x40];

    void NextStep() {
        if (m_step + 1 >= 0) {
            m_step++;
        }
    }
};

struct Unk_DllField_WaitArea {
    u16 unk_0;
    u8 unk_2;
    f32 unk_4[3];
};

#endif
