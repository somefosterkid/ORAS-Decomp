// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldSeenSpots.cpp
#include "Vec3.h"
#include "types.h"
#include "DllField/upstream/FieldSeenSpots.h"

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void f_DllField_00000188(void* a0);
void f_DllField_0008F6EC(Unk_DllField_Place_FieldSeenSpots* a0, void* a1, Unk_DllField_Map_FieldSeenSpots* a2);
void f_DllField_00090314(Unk_DllField_Place40* a0, void* a1, Unk_DllField_Map_FieldSeenSpots* a2);
f32 f_DllField_000013F8(void* a0);
void f_DllField_0008F50C(Unk_DllField_Place_FieldSeenSpots* a0, const void* a1);
bool f_DllField_00000CF8(void* a0, Unk_DllField_Place_FieldSeenSpots* a1, u32 a2);
void f_DllField_00000E28(Unk_DllField_Place_FieldSeenSpots* a0, Unk_DllField_Place40* a1);
bool f_DllField_000016D0(void* a0, Unk_DllField_Place40* a1, u32 a2, u32 a3, f32 a4, f32 a5, f32 a6);
void f_DllField_00000328(u32 a0, u32 a1, s32 a2, u32 a3);
void* memset(void* to, int value, u32 size);
void f_DllField_00000808(u32* a0);
Unk_DllField_Drawn_FieldSeenSpots* f_DllField_00003C78(void* a0, Unk_DllField_Begin* a1);
void f_DllField_00003AF0(void* a0, u32 a1);
void f_DllField_000701F8(Unk_DllField_Page701* a0, u32 a1, u32 a2);
f32 f_DllField_00000FD0(f32 a0, f32 a1, f32 a2);
void f_DllField_0008D2AC(Vec3Init* out, const Vec3Init* a0, const Vec3Init* a1, f32 a2);
void f_DllField_0008CC9C(Unk_DllField_Swing* a0, u32* a1, u32* a2, u32 a3, f32 a4, u32 a5, u32 a6);
void* f_DllField_00000BD0(void* a0);
void f_DllField_00003F98(void* a0, u32 a1);
void f_DllField_00001F00(void* a0, u32 a1);
void f_DllField_00001AA0(void* a0, u32 a1);
void f_DllField_00003FA0(void* a0, u32 a1);
bool f_DllField_00004A30(void* a0);
u32 f_DllField_00000C30(void* a0);
void f_DllField_000776D4(void* a0, u32 a1);
}

inline Unk_DllField_Ptrs::~Unk_DllField_Ptrs() {
    if (unk_0 != unk_4) {
        unk_4 = unk_4 - (unk_4 - unk_0);
    }
    f_DllField_00000188(unk_0);
}

static void ClearPart(Unk_DllField_RidePart* part) {
    part->unk_0 = false;
    part->unk_4 = Vec3Init(0.0f, 0.0f, 0.0f);
}
//! DllField:0x00068884 f_DllField_00068884
extern "C" bool f_DllField_00068884(Unk_DllField_Seen* seen, const void* from, void* way, u32 count) {
    f32 height = f_DllField_000013F8(seen->unk_C);
    Unk_DllField_Place40 spot;
    Unk_DllField_Place_FieldSeenSpots place;
    f_DllField_00090314(&spot, seen->unk_34->unk_10C->unk_7C, seen->unk_34->unk_10C);
    f_DllField_0008F6EC(&place, seen->unk_34->unk_10C->unk_7C, seen->unk_34->unk_10C);
    f_DllField_0008F50C(&place, from);
    for (u32 i = 0; i < count; ++i) {
        if (!f_DllField_00000CF8(way, &place, 1)) {
            return false;
        }
        f_DllField_00000E28(&place, &spot);
        if (f_DllField_000016D0(seen->unk_8, &spot, 1, 2, height, 36.0f, 259.2f)) {
            return true;
        }
    }
    return false;
}

//! DllField:0x000A2040 f_DllField_000A2040
extern "C" bool f_DllField_000A2040(Unk_DllField_Ride* ride) {
    ClearPart(&ride->unk_490);
    f_DllField_00003F98(ride->unk_C, 0x13);
    f_DllField_00001F00(ride->unk_C, 0);
    if (f_DllField_00000BD0(ride->unk_C) != 0) {
        f_DllField_00001AA0(ride->unk_C, 0x2000000);
    }
    f_DllField_00003FA0(ride->unk_C, 1);
    if (f_DllField_00004A30(ride->unk_34->unk_F4) && f_DllField_00000C30(ride->unk_C) == 3) {
        f_DllField_00000328(0xA014C, 0, -1, 0);
        ride->unk_696 = true;
    }
    void* model = f_DllField_00000BD0(ride->unk_C);
    if (model != 0) {
        f_DllField_000776D4(model, 1);
    }
    return true;
}
