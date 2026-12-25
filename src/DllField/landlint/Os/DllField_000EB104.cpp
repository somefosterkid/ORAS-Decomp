//@flags: Os
#include "TimeSpan.h"
#include "Unk_FloatQuad.h"
#include "Unk_LayoutPose.h"
#include "VecTemplate.h"
#include "DllField/Unk_DllField_00040214_Obj.h"
#include "field/mmodel/DrawCodeBase.h"
#include "proto/sub_DllField_00000330.h"
//! DllField:0x000EB104 __sti__
namespace {
Unk_FloatQuad data_DllField_00000898(0.7f, 0.7f, 1.0f, 1.0f);
}
Unk_FloatPair data_DllField_000002A8[13] = {
    Unk_FloatPair(1.0f, 1.0f),
    Unk_FloatPair(2.0f, 2.0f),
    Unk_FloatPair(1.5f, 1.5f),
    Unk_FloatPair(0.5f, 0.5f),
    Unk_FloatPair(1.0f, 1.0f),
    Unk_FloatPair(2.0f, 2.0f),
    Unk_FloatPair(1.5f, 1.5f),
    Unk_FloatPair(0.5f, 0.5f),
    Unk_FloatPair(1.0f, 1.4f),
    Unk_FloatPair(1.0f, 1.4f),
    Unk_FloatPair(1.0f, 1.0f),
    Unk_FloatPair(1.0f, 1.4f),
    Unk_FloatPair(1.0f, 1.0f),
};
// The command tables of this source file lie between the two groups of vectors; the functions that use them
// (matched on their own) are needed for armcc to place the tables.
static Unk_DllField_00040214_Obj *data_DllField_00000310[0x104];
static void *data_DllField_00000720[0x3F];
static void *data_DllField_0000081C[0x18];
static field::mmodel::DrawCodeBase *data_DllField_0000087C[7];

void f_DllField_00040214() {
    for (u32 i = 0; i < 0x104; i++) {
        if (data_DllField_00000310[i] != 0) {
            delete data_DllField_00000310[i];
            data_DllField_00000310[i] = 0;
        }
    }
}
void *f_DllField_00045020(u32 idx) {
    if (idx < 0x3F) {
        return data_DllField_00000720[idx];
    }
    sub_DllField_00000330(0, 0, 0);
    return data_DllField_00000720[0];
}
void *f_DllField_00044FF0(u32 idx) {
    if (idx < 0x18) {
        return data_DllField_0000081C[idx];
    }
    sub_DllField_00000330(0, 0, 0);
    return data_DllField_0000081C[0];
}
void f_DllField_0004185C() {
    for (u32 i = 0; i < 7; i++) {
        if (data_DllField_0000087C[i] != 0) {
            data_DllField_0000087C[i]->vfn_04();
            data_DllField_0000087C[i] = 0;
        }
    }
}
TimeSpan data_DllField_001421A8(0);
namespace {
Vec3T<f32> data_DllField_000008A8(0.0f, 16.0f, -2.0f);
Vec3T<f32> data_DllField_000008B4(0.0f, 12.0f, -2.0f);
}
