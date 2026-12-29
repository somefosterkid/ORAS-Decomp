//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldTurnAlong.cpp
#include "types.h"
#include "DllField/upstream/FieldTurnAlong.h"

static bool Same(const Vec3& a, const Vec3& b) {
    return a.x == b.x && a.y == b.y && a.z == b.z;
}

static void SetTurn(Unk_DllField_BodyP* a0, const Vec3& turn) {
    if (!a0->unk_1D8) {
        Unk_DllField_DrawnP* drawn = reinterpret_cast<Unk_DllField_DrawnP*>(&a0->unk_1F4);
        if (drawn->unk_4 == 1) {
            f_DllField_000017B0(drawn->unk_8, &turn);
        }
        return;
    }
    a0->unk_15C.x = turn.x;
    a0->unk_15C.y = turn.y;
    a0->unk_15C.z = turn.z;
    if (!Same(a0->unk_2AC, turn)) {
        a0->unk_29C = 1;
        a0->unk_2AC = turn;
    }
}

//! DllField:0x00038D5C f_DllField_00038D5C
extern "C" void f_DllField_00038D5C(Unk_DllField_BodyP* a0, u32 a1) {
    if (a0->unk_1CC != 0 && !a0->unk_1DA) {
        Vec3 at;
        f_DllField_00084678(a0->unk_1CC, &at);
        const Vec3* from = a0->unk_1CC->unk_1D8 ? &a0->unk_1CC->unk_15C : 0;
        Vec3 turn;
        turn.x = from->x;
        turn.y = from->y;
        turn.z = from->z;
        f_DllField_00083FE8(a0, &at);
        SetTurn(a0, turn);
        f_DllField_00083DFC(a0, a1);
    }
}
