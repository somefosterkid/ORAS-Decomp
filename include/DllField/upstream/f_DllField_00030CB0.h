#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_00030CB0_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_00030CB0_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_00030CB0.cpp: the classes of that file; names are guesses
#include "types.h"
#include "Vec3.h"

struct Unk_DllField_View {
    Unk_DllField_View() : unk_24(false), unk_25(false) {}
    Unk_DllField_View(const Unk_DllField_View& other)
        : unk_0(other.unk_0), m_place(other.m_place), m_target(other.m_target), m_angle(other.m_angle), unk_20(other.unk_20), unk_24(other.unk_24),
          unk_25(other.unk_25) {}

    u8 unk_0;
    Vec3 m_place;
    Vec3 m_target;
    f32 m_angle;
    u32 unk_20;
    bool unk_24;
    bool unk_25;
};

struct Unk_DllField_ViewChange {
    u16 unk_0;
    s16 m_frames;
    u8 unk_4;
    f32 unk_8;
    u8 unk_C;
};

struct Unk_DllField_Camera_f_DllField_00030CB0 {
    Unk_DllField_View m_from;
    Unk_DllField_View m_to;
};

struct Unk_DllField_Screen_f_DllField_00030CB0 {
    u8 pad_0[0x1A4];
    Unk_DllField_Camera_f_DllField_00030CB0 m_camera;
};

struct Unk_DllField_RideView {
    u8 pad_0[0xC];
    void* unk_C;
    u8 pad_10[0x14];
    bool unk_24;
};

struct Unk_DllField_RideTask {
    u8 pad_0[0x18];
    u32 m_step;
    Unk_DllField_RideView* m_view;
    Unk_DllField_Screen_f_DllField_00030CB0* m_screen;
};

#endif
