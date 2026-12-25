#ifndef MAIN_UNK_MAIN_BATCH4930_H
#define MAIN_UNK_MAIN_BATCH4930_H
#include "types.h"
#include "Vec3.h"
#include "main/Unk_SlotColors_003988C8.h"
#include "Unk_main_0049Mgr.h"
#include "Unk_main_vtable_005DD6F8.h"
#include "Unk_main_0039DE78.h"

// Objects known only by what these functions read; names are guesses.

// a 0x26-byte record, held twice by the object of 0x00484038
struct Unk_main_Rec00484038 {
    u8 m_0[0x8];
    f32 m_8;                // advanced by 0x00484084
    u8 m_c[0x4];
    Vec3 m_pos;
    u8 m_1c[0xa];
};
struct Unk_main_Obj00484038 {
    Unk_main_Rec00484038 m_src;     // +0x0
    Unk_main_Rec00484038 m_cur;     // +0x28
};
extern "C" f32 data_005A5734;
extern "C" s32 sub_main_00483B4C(Unk_main_Obj00484038 *self, Unk_main_Rec00484038 *rec, f32 *a2, f32 scale);

// five of these, reset by 0x00484908
struct Unk_main_Slot00484908 {
    s32 m_0;
    f32 m_4;
    f32 m_8;
    f32 m_c;
    s32 m_10;
    f32 m_14;
};

struct Unk_main_Rect00486500 {
    u32 m_0;
    f32 m_left;
    f32 m_top;
    f32 m_right;
    f32 m_bottom;
};

struct Unk_main_Obj00486D18 {
    Unk_main_0049Heap *m_heap;
    s32 m_4;
    Unk_main_vtable_005DD6F8 *m_file;
    Unk_main_0039DE78Obj *m_res;
    s32 m_10;
    u8 m_14;
    s8 m_15;
};

extern "C" s32 sub_main_003998B4(Unk_SlotColors_003988C8 *self, s32 state, s32 row);
extern "C" void sub_main_00399880(Unk_SlotColors_003988C8 *self, s32 state, s32 row, s32 entry, u8 value);
extern "C" void sub_main_0039994C(Unk_SlotColors_003988C8 *self, s32 state, s32 row, s32 entry, u8 value);
extern "C" void sub_main_00397EDC(Unk_SlotColors_003988C8 *self, s32 state, s32 index, s32 value);
extern "C" void sub_main_00398D68(Unk_SlotColors_003988C8 *self, s32 state, s32 mode);
extern "C" void sub_main_003997AC(Unk_SlotColors_003988C8 *self, s32 state, s32 row, s8 value);
extern "C" void sub_main_00399980(Unk_SlotColors_003988C8 *self, s32 state, s32 row, s8 value);
extern "C" void sub_main_00399A94(Unk_SlotColors_003988C8 *self, s32 state, s32 row, s32 entry, u8 value);
extern "C" void sub_main_0039B798(Unk_SlotColors_003988C8 *self, s32 state, s32 a2, s32 a3);
extern "C" void sub_main_00397C60(Unk_SlotColors_003988C8 *self, s32 state, s32 param, Unk_Vec4f *value);

#endif
