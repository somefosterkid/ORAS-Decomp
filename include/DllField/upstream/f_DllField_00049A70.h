#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_00049A70_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_00049A70_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_00049A70.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllField_00049A70__DllField_0x00049A70.cpp
#include "Vec3.h"

// A step that moves a character along a way while it turns and lifts it.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_DllField_Pose_f_DllField_00049A70 {
    u32 unk_0[11];
};

struct Unk_DllField_Place_f_DllField_00049A70 {
    u8 unk_0[0x38];
};

struct Unk_DllField_Turn_f_DllField_00049A70 {
    f32 unk_0[9];
};

struct Unk_DllField_Map_f_DllField_00049A70 {
    u8 pad_0[0x7C];
    void* unk_7C;
};

struct Unk_DllField_Field_f_DllField_00049A70 {
    u8 pad_0[0x18];
    Unk_DllField_Map_f_DllField_00049A70* m_map;
};

struct Unk_DllField_Character_f_DllField_00049A70 {
    u8 pad_0[0x8B4];
    Unk_DllField_Field_f_DllField_00049A70* m_field;
};

struct Unk_DllField_WorkSwing {
    f32 m_angle;
    Vec3 m_offset;
    Vec3 m_axis;
    s16 m_length;
    s16 m_frame;
    s16 m_x;
    s16 m_z;
    Unk_DllField_Pose_f_DllField_00049A70 m_start;
};

struct Unk_DllField_BufferStep_f_DllField_00049A70 {
    Unk_DllField_Character_f_DllField_00049A70* m_character;
    u32 unk_4;
    u8 unk_8;
    u8 unk_9;
    u8 m_direction;
    u8 unk_B;
    s32 m_step;
    u32 m_buffer[0x18];

    template <class T>
    T* GetWork() {
        T* work = reinterpret_cast<T*>(m_buffer);
        return work;
    }

    void NextStep() {
        if (m_step + 1 >= 0) {
            m_step++;
        }
    }
};

#endif
