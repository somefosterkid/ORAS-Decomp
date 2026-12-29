// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldWayLength.cpp
#include <math.h>
#include "types.h"

// Steps that bring a character's way to one length (names are guesses).
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Vec3.h"
#include "DllField/upstream/FieldWayLength.h"

struct Unk_DllField_MotionP;
struct Unk_DllField_PlaceQ;

extern "C" {
void f_DllField_00000C68(void* a0, const Vec3* a1);
void f_DllField_00002EC8(void* a0, Vec3* a1);
}

extern const u32 data_DllField_000F6E04[];
extern const u8 data_DllField_000F49F0[];

static void ScaleV(Vec3* out, const Vec3* v, f32 part) {
    f32 x = v->x * part;
    f32 y = v->y * part;
    f32 z = v->z * part;
    out->x = x;
    out->y = y;
    out->z = z;
}

static f32 LengthP(const Vec3* v) {
    return sqrtf(v->x * v->x + v->y * v->y + v->z * v->z);
}

//! DllField:0x000EF7B0 f_DllField_000EF7B0
extern "C" s32 f_DllField_000EF7B0(Unk_DllField_StepP_FieldWayLength* a0) {
    Vec3 way;
    f_DllField_00002EC8(a0->unk_0, &way);
    f32 length = LengthP(&way);
    ScaleV(&way, &way, 3.5f / length);
    f_DllField_00000C68(a0->unk_0, &way);
    a0->NextStep();
    return 1;
}

//! DllField:0x000EF8D8 f_DllField_000EF8D8
extern "C" s32 f_DllField_000EF8D8(Unk_DllField_StepP_FieldWayLength* a0) {
    Vec3 way;
    f_DllField_00002EC8(a0->unk_0, &way);
    f32 length = LengthP(&way);
    ScaleV(&way, &way, 3.5f / length);
    f_DllField_00000C68(a0->unk_0, &way);
    a0->NextStep();
    return 1;
}

//! DllField:0x000EFA00 f_DllField_000EFA00
extern "C" s32 f_DllField_000EFA00(Unk_DllField_StepP_FieldWayLength* a0) {
    Vec3 way;
    f_DllField_00002EC8(a0->unk_0, &way);
    f32 length = LengthP(&way);
    ScaleV(&way, &way, 3.5f / length);
    f_DllField_00000C68(a0->unk_0, &way);
    a0->NextStep();
    return 1;
}

//! DllField:0x000EFB28 f_DllField_000EFB28
extern "C" s32 f_DllField_000EFB28(Unk_DllField_StepP_FieldWayLength* a0) {
    Vec3 way;
    f_DllField_00002EC8(a0->unk_0, &way);
    f32 length = LengthP(&way);
    ScaleV(&way, &way, 3.5f / length);
    f_DllField_00000C68(a0->unk_0, &way);
    a0->NextStep();
    return 1;
}

//! DllField:0x000EFC50 f_DllField_000EFC50
extern "C" s32 f_DllField_000EFC50(Unk_DllField_StepP_FieldWayLength* a0) {
    Vec3 way;
    f_DllField_00002EC8(a0->unk_0, &way);
    f32 length = LengthP(&way);
    ScaleV(&way, &way, 3.5f / length);
    f_DllField_00000C68(a0->unk_0, &way);
    a0->NextStep();
    return 1;
}
