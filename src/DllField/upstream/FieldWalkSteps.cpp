// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldWalkSteps.cpp
#include "types.h"

// Steps of a walking character: where it stands, where the step ends, and what is in the way (names are guesses).
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Vec3.h"
#include "DllField/upstream/FieldWalkSteps.h"

extern "C" {
void f_DllField_00001F00(void* a0, u32 a1);
void f_DllField_00001F78(void* a0, Vec3* a1);
void f_DllField_00001F88(void* a0, Vec3* a1);
void f_DllField_00001F90(void* a0, Vec3* a1, Vec3* a2, Vec3* a3, Vec3* a4, Vec3* a5);
void f_DllField_00001FE0(void* a0, Vec3* a1, Vec3* a2, Vec3* a3, Vec3* a4);
void f_DllField_000020F0(void* a0, Vec3* a1, Vec3* a2, Vec3* a3, Vec3* a4);
void f_DllField_00002178(void* a0, Vec3* a1, Vec3* a2, Vec3* a3, Vec3* a4, u32 a5, u32 a6, f32 a7);
void f_DllField_00002190(void* a0, Vec3* a1, Vec3* a2, Vec3* a3, Vec3* a4, u32 a5, u32 a6, f32 a7);
void f_DllField_000021C0(void* a0, Vec3* a1, Vec3* a2, Vec3* a3, Vec3* a4, Vec3* a5);
void f_DllField_000021C8(void* a0, Vec3* a1, Vec3* a2, Vec3* a3, Vec3* a4, u32 a5, u32 a6, f32 a7);
void f_DllField_00002220(void* a0, Vec3* a1, Vec3* a2, Vec3* a3, Vec3* a4, u32 a5, u32 a6, f32 a7);
void f_DllField_00002228(void* a0, Vec3* a1, Vec3* a2, Vec3* a3, Vec3* a4, u32 a5, u32 a6, f32 a7);
void f_DllField_000814B4(void* a0, const Vec3* a1, Vec3* a2, Vec3* a3, const Vec3* a4, const Vec3* a5);
void f_DllField_00081718(void* a0, u32 a1, Vec3* a2, Vec3* a3, Vec3* a4, u32 a5);
void f_DllField_00081B60(void* a0, Vec3* a1, Vec3* a2);
}

static Unk_DllField_C3_FieldWalkSteps PlusG(const Vec3& a, const Vec3& b) {
    Unk_DllField_C3_FieldWalkSteps sum(a.x + b.x, a.y + b.y, a.z + b.z);
    return sum;
}

static const Vec3* AddressOf(const Vec3& a) {
    return &a;
}

//! DllField:0x000409F0 f_DllField_000409F0
extern "C" s32 f_DllField_000409F0(Unk_DllField_StepP* a0) {
    Vec3 from;
    Vec3 last;
    Vec3 to;
    Vec3 step;
    Vec3 turn;
    f_DllField_00001F78(a0->unk_0, &from);
    f_DllField_00001F90(a0->unk_0, &from, &to, &step, &turn, &last);
    const Unk_DllField_C3_FieldWalkSteps& sum = PlusG(step, turn);
    f_DllField_000814B4(a0->unk_0, AddressOf(sum), &to, &to, 0, 0);
    f_DllField_00081B60(a0, &to, &to);
    f_DllField_00001F88(a0->unk_0, &to);
    f_DllField_00081718(a0, 1, &step, &turn, &last, 0);
    f_DllField_00001F00(a0->unk_0, 0x58);
    return 1;
}

//! DllField:0x00041144 f_DllField_00041144
extern "C" s32 f_DllField_00041144(Unk_DllField_StepP* a0) {
    Vec3 from;
    Vec3 to;
    Vec3 step;
    Vec3 turn;
    f_DllField_00001F78(a0->unk_0, &from);
    f_DllField_00001FE0(a0->unk_0, &from, &to, &step, &turn);
    Unk_DllField_C3_FieldWalkSteps sum = PlusG(step, turn);
    Vec3* goal = const_cast<Vec3*>(AddressOf(to));
    f_DllField_000814B4(a0->unk_0, AddressOf(sum), &to, goal, 0, 0);
    f_DllField_00081B60(a0, &to, &to);
    f_DllField_00001F88(a0->unk_0, &to);
    f_DllField_00081718(a0, 1, &step, &turn, &step, 0);
    f_DllField_00001F00(a0->unk_0, 0x19);
    return 1;
}

//! DllField:0x00045304 f_DllField_00045304
extern "C" s32 f_DllField_00045304(Unk_DllField_StepP* a0) {
    Vec3 from;
    Vec3 to;
    Vec3 step;
    Vec3 turn;
    f_DllField_00001F78(a0->unk_0, &from);
    f_DllField_000020F0(a0->unk_0, &from, &to, &step, &turn);
    Unk_DllField_C3_FieldWalkSteps sum = PlusG(step, turn);
    Vec3* goal = const_cast<Vec3*>(AddressOf(to));
    f_DllField_000814B4(a0->unk_0, AddressOf(sum), &to, goal, 0, 0);
    f_DllField_00081B60(a0, &to, &to);
    f_DllField_00001F88(a0->unk_0, &to);
    f_DllField_00081718(a0, 1, &step, &turn, &step, 0);
    f_DllField_00001F00(a0->unk_0, 0x10);
    return 1;
}

//! DllField:0x0004887C f_DllField_0004887C
extern "C" s32 f_DllField_0004887C(Unk_DllField_StepP* a0) {
    Vec3 from;
    Vec3 last;
    Vec3 to;
    Vec3 step;
    Vec3 turn;
    f_DllField_00001F78(a0->unk_0, &from);
    f_DllField_000021C0(a0->unk_0, &from, &to, &step, &turn, &last);
    const Unk_DllField_C3_FieldWalkSteps& sum = PlusG(step, turn);
    f_DllField_000814B4(a0->unk_0, AddressOf(sum), &to, &to, 0, 0);
    f_DllField_00081B60(a0, &to, &to);
    f_DllField_00001F88(a0->unk_0, &to);
    f_DllField_00081718(a0, 1, &step, &turn, &last, 0);
    f_DllField_00001F00(a0->unk_0, 0x10);
    return 1;
}
