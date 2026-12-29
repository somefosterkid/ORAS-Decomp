//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldStepPlaces.cpp
#include "types.h"
#include "DllField/upstream/FieldStepPlaces.h"

static void MoveToB(Unk_DllField_Motion_FieldStepPlaces* motion, const Vec3& place) {
    motion->unk_230.x = place.x;
    motion->unk_230.y = place.y;
    motion->unk_230.z = place.z;
    if (motion->unk_1D8) {
        f_DllField_00002198(motion, &motion->unk_230, motion->unk_244);
    }
}

#pragma pack(push, 4)
#pragma pack(pop)

static void SetMotion(Unk_DllField_Motion_FieldStepPlaces* motion, u32 id) {
    motion->unk_1E0 = 1;
    motion->unk_1E4 = id;
}
//! DllField:0x00047E94 f_DllField_00047E94
extern "C" s32 f_DllField_00047E94(Unk_DllField_StepW* a0) {
    Unk_DllField_WorkW* work = reinterpret_cast<Unk_DllField_WorkW*>(a0->unk_10);
    f_DllField_00082534(a0, a0->unk_A, 4, 9);
    Unk_DllField_Act* actor = a0->unk_0;
    work->unk_1E = 4;
    Unk_DllField_Motion_FieldStepPlaces* motion = f_DllField_00000BD0(actor);
    if (motion != 0) {
        if (motion->unk_23C != 7 && motion->unk_224 != 0) {
            f_DllField_00000330(0, 0, 0);
        }
        Unk_DllField_Fd* field = actor->unk_8B4->unk_10;
        Unk_DllField_Place38_FieldStepPlaces place;
        f_DllField_00090314(&place, field->unk_10C->unk_7C, field->unk_10C);
        f_DllField_00000DD0(actor, a0->unk_A, &place, 1);
        Vec3 at;
        f_DllField_0008F0B4(&place, &at);
        at.y += 24.0f;
        MoveToB(motion, at);
        f_DllField_0008EBE0(motion, 0, 0);
        SetMotion(motion, work->unk_1E + 4);
    }
    return 1;
}

//! DllField:0x0004804C f_DllField_0004804C
extern "C" s32 f_DllField_0004804C(Unk_DllField_StepW* a0) {
    Unk_DllField_WorkW* work = reinterpret_cast<Unk_DllField_WorkW*>(a0->unk_10);
    f_DllField_00082534(a0, a0->unk_A, 8, 9);
    Unk_DllField_Act* actor = a0->unk_0;
    work->unk_1E = 4;
    Unk_DllField_Motion_FieldStepPlaces* motion = f_DllField_00000BD0(actor);
    if (motion != 0) {
        if (motion->unk_23C != 7 && motion->unk_224 != 0) {
            f_DllField_00000330(0, 0, 0);
        }
        Unk_DllField_Fd* field = actor->unk_8B4->unk_10;
        Unk_DllField_Place38_FieldStepPlaces place;
        f_DllField_00090314(&place, field->unk_10C->unk_7C, field->unk_10C);
        f_DllField_00000DD0(actor, a0->unk_A, &place, 3);
        Vec3 at;
        f_DllField_0008F0B4(&place, &at);
        at.y += 24.0f;
        MoveToB(motion, at);
        f_DllField_0008EBE0(motion, 0, 0);
        SetMotion(motion, work->unk_1E + 8);
    }
    return 1;
}

//! DllField:0x0007F694 f_DllField_0007F694
extern "C" f32 f_DllField_0007F694(Unk_At7F694* a0, s32 a1, u32 a2, u32 a3, u32 a4) {
    Unk_DllField_H44* own = a0->unk_44;
    Unk_DllField_GmX* game = f_DllField_00001048();
    Unk_DllField_H90* who = own->unk_90;
    if (a1 == -1) {
        a1 = who->unk_10 != 0 ? static_cast<s16>(f_DllField_000013E8(who->unk_10)) : 0;
    }
    Unk_DllField_Fd* field = game->unk_C->unk_48;
    void* actor = f_DllField_000022B8(f_DllField_0008C078(field), a1);
    if (actor == 0) {
        return 0.0f;
    }
    Unk_DllField_Place38_FieldStepPlaces place;
    f_DllField_00090314(&place, field->unk_10C->unk_7C, field->unk_10C);
    if (a3 == 9) {
        f_DllField_00000D08(actor, &place);
    } else {
        f_DllField_00000DD0(actor, a3, &place, a4);
    }
    Vec3 at;
    f_DllField_0008F0B4(&place, &at);
    switch (a2) {
    case 0:
        return at.x;
    case 1:
        return at.y;
    case 2:
        return at.z;
    default:
        f_DllField_00000330(0, 0, 0);
        return at.x;
    }
}
