// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/SwitchFunctions.cpp
#include "types.h"
#include "DllField/upstream/SwitchFunctions.h"
#include "DllField/upstream/SwitchFunctions_b.h"
#include "DllField/upstream/SwitchFunctions_classes.h"

static inline f32 LengthSquared(const Unk_DllField_Vec3_SwitchFunctions_b& v) {
    f32 sum = v.x * v.x;
    sum += v.y * v.y;
    sum += v.z * v.z;
    return sum;
}

//! DllField:0x000A72E0 f_DllField_000A72E0
extern "C" bool f_DllField_000A72E0(const Unk_A72E0* object, u32 kind) {
    switch (kind) {
    case 0:
        break;
    case 1:
    case 2:
        if (LengthSquared(object->unk_40) >= 0.5f) {
            return true;
        }
        break;
    case 3:
        if (LengthSquared(object->unk_40) >= 0.5f) {
            return true;
        }
        break;
    case 4:
        if (object->unk_18 != 9 && object->unk_80 != 5) {
            return true;
        }
        break;
    case 5:
        if (object->unk_18 == 9) {
            return true;
        }
        break;
    }
    return false;
}

extern "C" {
void* f_DllField_00000C00(void*);
u32 f_DllField_00000C30(void*);
s32 f_DllField_00000CE0(u32, u32);
bool f_DllField_00000DF0(void*);
bool f_DllField_000016E0(void*);
bool f_DllField_000016E8(void*);
bool f_DllField_000038D8(void*);
u32 f_DllField_00075C1C(const Unk_E6CF4_Args*, void*);
bool f_DllField_000652D0(Unk_E8060*, u8);
}
