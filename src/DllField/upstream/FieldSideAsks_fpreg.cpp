//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldSideAsks.cpp
#include "types.h"

// Asks about the ways, the sides and the people of a map (names are guesses).
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Vec3.h"
#include "DllField/upstream/FieldSideAsks.h"

struct Unk_DllField_CtxI;
struct Unk_DllField_StageI;
struct Unk_DllField_WayI;

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void* f_DllField_000001F8(u32 a0, u32 a1);
void f_DllField_00000420(u32 a0, u32 a1, u32 a2);
u32 f_DllField_00000B88(const Vec3* a0);
void* f_DllField_00000BD0(void* a0);
u32 f_DllField_00000BF8(u32 a0);
void* f_DllField_00000C00(void* a0);
void* f_DllField_00000C10(void* a0, u32 a1);
void* f_DllField_00000C18(void* a0);
void f_DllField_00000C28(void* a0, void* a1);
void f_DllField_00000CA8(void* a0, u32 a1, void* a2, u32 a3);
void f_DllField_00000D60(void* a0, void* a1, u32* a2);
void f_DllField_00000DC0(void* a0, void* a1);
Unk_DllField_CtxI* f_DllField_00001048();
f32 f_DllField_000013F8(void* a0);
void f_DllField_00001918(void* a0, Vec3* a1, Vec3* a2);
void f_DllField_00001A90(void* a0, void* a1);
void f_DllField_00001AA0(void* a0, u32 a1);
u32 f_DllField_00001C38(void* a0);
void f_DllField_00001F00(void* a0, u32 a1);
void f_DllField_000020F8(void* a0, u32 a1);
u8* f_DllField_000030B8(void* a0, u32 a1, u32 a2);
u32 f_DllField_00003308(void* a0);
Unk_DllField_StageI* f_DllField_00003310(void* a0, void* a1);
void f_DllField_00003318(void* a0, void* a1, void* a2, u32 a3, u32 a4);
void f_DllField_00003FA0(void* a0, u32 a1);
void* f_DllField_00003FC8(void* a0, void* a1, void* a2, u32 a3, f32 a4, f32 a5, f32 a6, u32 a7);
u32 f_DllField_00004280(void* a0, u32 a1, u32 a2);
u32 f_DllField_00004308(u32 a0);
u32 f_DllField_000045C8(void* a0, void* a1, void* a2, u32 a3, u32 a4, u32 a5, u32* a6);
void f_DllField_000045D0(void* a0, u32 a1, u32 a2);
u32 f_DllField_000048B0(void* a0, void* a1, void* a2, u32 a3, s32 a4);
u32 f_DllField_00004E08(void* a0, void* a1, void* a2, u32 a3);
u32 f_DllField_0007DC4C(void* a0, void* a1, u32 a2);
u32 f_DllField_0007DD5C(void* a0, u32 a1, void* a2, void* a3);
void f_DllField_0007DE7C(void* a0, void* a1, u32 a2, u32 a3, u32 a4, u32 a5);
void f_DllField_0007E168(void* a0);
void f_DllField_00084D40(void* a0, const void* a1, u32 a2, u32 a3, s32 a4, u32 a5);
void f_DllField_0008F6EC(void* a0, void* a1, void* a2);
void f_DllField_00090314(void* a0, void* a1, void* a2);
}

extern "C" void* data_005F46F0;
extern const Unk_DllField_WayI data_DllField_000F31A0[];

//! DllField:0x00036654 f_DllField_00036654
extern "C" void f_DllField_00036654(Unk_At36654* a0) {
    void* model = a0->unk_0->unk_100->unk_AA4;
    if (a0->unk_0->unk_100->unk_AA4->unk_94 != 0) {
        model = a0->unk_0->unk_100->unk_AA4->unk_94;
    }
    if (a0->unk_30 == 4 && a0->unk_38 >= 2 && a0->unk_3C >= 2) {
        Unk_DllField_C3 to;
        Unk_DllField_C3 from;
        f_DllField_00001918(model, &from, &to);
        to = Unk_DllField_C3(to.x - from.x, to.y - from.y, to.z - from.z);
        to.y = 0.0f;
        u32 side = f_DllField_00000B88(&to);
        if (side < 4) {
            f_DllField_00084D40(a0, &data_DllField_000F31A0[side], 1, 5, a0->unk_28, a0->unk_2A != 0);
        } else if (side < 8) {
            f_DllField_00084D40(a0, &data_DllField_000F31A0[side], 2, 3, a0->unk_28, a0->unk_2A != 0);
        }
    }
}
