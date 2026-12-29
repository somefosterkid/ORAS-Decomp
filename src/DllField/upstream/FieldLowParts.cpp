// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldLowParts.cpp
#include "types.h"
#include "DllField/upstream/FieldLowParts.h"

// Timers, marks and flags of the map code.
// Every name is a guess: only the offsets, the values and the calls are the game's.

extern "C" {
void f_DllField_00000488(Unk_DllField_TimerOwner* a0);
bool f_DllField_00000308(void* a0, u32 a1, s32 a2);
void f_DllField_00000508(void* a0, u32 a1, s32 a2, u32 a3);
bool f_DllField_00091DB0(void* a0, u32 a1, u32* a2, u32 a3);
void f_DllField_00000328(u32 a0, u32 a1, s32 a2, u32 a3);
void f_DllField_00092130(void* a0, u32 a1, f32 a2);
void f_DllField_00091C08(void* a0, u32 a1, f32 a2);
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
bool f_DllField_00000AD8(u32 a0, s32 a1);
void* f_DllField_00000BD0(void* a0);
void f_DllField_0009018C(void* a0, u32 a1);
void f_DllField_0001B670(void* a0, u32 a1);
s32 f_DllField_0008D428(void* a0, u32 a1);
f32 f_DllField_00000B08(f32 a0, f32 a1);
void f_DllField_00000F88(void* a0);
void f_DllField_00001158(void* a0, void* a1);
void f_DllField_00001160(void* a0, void* a1, s32 a2);
void f_DllField_00001168(void* a0, void* a1);
bool f_DllField_000011B0(void* a0);
void f_DllField_000011B8(void* a0, u32 a1, u32 a2);
void f_DllField_000011C0(void* a0, u32 a1, u32 a2);
}

inline void Unk_DllField_TimerPart::Stop() {
    unk_34 = false;
    f_DllField_00000508(unk_0, 1, unk_30, 0);
}

static inline bool Find(Unk_DllField_Finder* finder, const Unk_DllField_Quad_FieldLowParts* from, Unk_DllField_Quad_FieldLowParts* found, f32 x, f32 z) {
    return finder->Find(from, found, 0, 0, 0, 0, z, x);
}

inline void Unk_DllField_MarkWork::Set(void* target, s32 mark) {
    if (unk_4 != 0) {
        unk_20 = mark;
        f_DllField_00001158(target, unk_4);
        f_DllField_00001160(target, unk_4, unk_20);
    } else {
        f_DllField_00000330(0, 0, 0);
    }
}

inline void Unk_DllField_MarkWork::Clear(void* target) {
    if (unk_4 != 0) {
        f_DllField_00001168(target, unk_4);
        unk_20 = -1;
    } else {
        f_DllField_00000330(0, 0, 0);
    }
}

//! DllField:0x0001CA9C f_DllField_0001CA9C
extern "C" bool f_DllField_0001CA9C(Unk_DllField_FindOwner* owner, f32 x, f32 z) {
    Unk_DllField_Quad_FieldLowParts found;
    bool hit = Find(owner->unk_4, &owner->unk_10, &found, x, z);
    if (hit) {
        owner->unk_10 = found;
    }
    return hit;
}
