#ifndef INCLUDE_DLLBOX_UPSTREAM_F_DLLBOX_000045A0_H
#define INCLUDE_DLLBOX_UPSTREAM_F_DLLBOX_000045A0_H

// from lovinitvernon/oras-decomp (CC0), src/DllBox/unsorted/f_DllBox_000045A0.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllBox_000045A0__DllBox_0x000045A0.cpp
#include "types.h"
#include "Vec3.h"

// Steps of the box screen. All names are guesses.

struct Unk_DllBox_BoxLink_f_DllBox_000045A0 {
    void* unk_0;
    u32 unk_4;
    void* unk_8;
    void* unk_C;
    u8 unk_10[0x10];
    u32 unk_20;
    u32 unk_24;
};

struct Unk_DllBox_BoxData_f_DllBox_000045A0 {
    u8 unk_0[0x14];
    void* unk_14;
    void* unk_18;
    void* unk_1C;
};

struct Unk_DllBox_BoxView_f_DllBox_000045A0 {
    u32 unk_0;
    void* m_layout;
    u8 unk_8[0x3F4];
    u32 m_pane;
    Vec3 m_speed;
    Vec3 m_end;
    u16 unk_418;
    u16 m_step;
};

struct Unk_DllBox_BoxCursor_f_DllBox_000045A0 {
    u8 unk_0[0x28];
};

struct Unk_DllBox_BoxWork_f_DllBox_000045A0 {
    Unk_DllBox_BoxView_f_DllBox_000045A0* m_view;
    Unk_DllBox_BoxData_f_DllBox_000045A0* m_data;
    u8 m_body[0x4F4];
    u8 m_place;
    u8 m_box;
    u8 unk_4FE[3];
    u8 unk_501;
    u8 unk_502[2];
    u8 unk_504[0x1C];
    void* m_member;
    u32 unk_524;
    u16 unk_528;
    u16 unk_52A;
    u8 unk_52C[0xC];
    u8 unk_538;
    u8 unk_539;
    u8 unk_53A[0x12];
    f32 unk_54C;
    u8 unk_550;
    u8 unk_551[7];
    u32 m_state;
};

struct Unk_DllBox_BoxPart_f_DllBox_000045A0 {
    Unk_DllBox_BoxLink_f_DllBox_000045A0* m_link;
    u8 unk_4[0x19];
    u8 m_kind;
    u8 m_at;
    u8 unk_1F;
    s16 m_index;
    u8 unk_22[2];
    u32 unk_24;
    u8 unk_28[0xC];
    u32 unk_34;
    u32 unk_38;
    u32 m_next;
};

struct Unk_DllBox_BoxTask_f_DllBox_000045A0 {
    void* m_heap;
    Unk_DllBox_BoxPart_f_DllBox_000045A0 m_part;
    u32 unk_44;
    u32 unk_48;
    void* unk_4C;
    Unk_DllBox_BoxWork_f_DllBox_000045A0* m_work;
    u32 unk_54;
};

struct Unk_DllBox_BoxPane_f_DllBox_000045A0 {
    u32 m_pane;
    u32 m_other;
};

#endif
