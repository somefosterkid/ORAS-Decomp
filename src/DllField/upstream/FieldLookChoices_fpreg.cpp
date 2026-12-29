//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldLookChoices.cpp
#include "types.h"
#include "DllField/upstream/FieldLookChoices.h"

// Choices of looks, texts and steps in the map code, a voice picker and two starts of events. Every name is a guess: only the offsets, the calls and the numbers are the game's.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Vec3.h"

struct Unk_DllField_Times;
struct Unk_DllField_Look6;
struct Unk_DllField_Pose2C;
struct Unk_DllField_Pick12;
struct Unk_DllField_Mon2;
struct Unk_DllField_AA0;
struct Unk_DllField_Sc164;
struct Unk_DllField_At14;
struct Unk_DllField_Ctx;
struct Unk_DllField_ScenePart;

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void* f_DllField_000001F8(u32 a0, void* a1);
u32 f_DllField_00000420(u32 a0, u32 a1, u32 a2);
u32 f_DllField_00000970(void* a0, void* a1, u32 a2);
void f_DllField_00000978(void* a0, void* a1, u32 a2);
void* f_DllField_00000BD0(void* a0);
const Unk_DllField_Pose2C* f_DllField_00000BE0(void* a0);
u32 f_DllField_00000BF8(u32 a0);
void* f_DllField_00000C10(void* a0, u32 a1);
void* f_DllField_00000C18(void* a0);
void f_DllField_00000C28(void* a0, void* a1);
u32 f_DllField_00000D88(void* a0, u32 a1);
Unk_DllField_Ctx* f_DllField_00001048();
void f_DllField_00001AA0(void* a0, u32 a1);
void f_DllField_00001B68(void* a0, const Vec3* a1);
u32 f_DllField_00001C38(void* a0);
void f_DllField_00001D18(void* a0, Vec3* a1);
void f_DllField_00001D68(void* a0, u32 a1);
void f_DllField_000020F8(void* a0, u32 a1);
long long f_DllField_00002170();
void f_DllField_00002210(void* a0, u32 a1);
void f_DllField_00002218(void* a0, u32 a1);
u32 f_DllField_00002790(void* a0);
u32 f_DllField_00003308(void* a0);
Unk_DllField_At14* f_DllField_000035C0(void* a0, void* a1);
void f_DllField_000035C8(void* a0, void* a1);
u32 f_DllField_000038C0(void* a0);
void f_DllField_00003FB0(void* a0, u32 a1, u32 a2);
u32 f_DllField_00004268(u32 a0);
u32 f_DllField_00004308(u32 a0);
s32 f_DllField_00004328(void* a0);
u32 f_DllField_00004330(void* a0, s32 a1);
void f_DllField_000716CC(void* a0);
void f_DllField_000776F4(void* a0, u32 a1, u32 a2);
void f_DllField_000871F4(void* a0, u32 a1);
u8 f_DllField_00087210(void* a0);
void f_DllField_00087218(void* a0, u32 a1);
void f_DllField_000AEFD0(void* a0);
Unk_DllField_AA0* f_DllField_000E5D98(void* a0);
Unk_DllField_ScenePart* f_DllField_000E5DC8(Unk_DllField_Sc164* a0);
}

extern Unk_DllField_Times data_DllField_00141690;
extern const Unk_DllField_Look6 data_DllField_000F308C[];
extern const Unk_DllField_Pick12 data_DllField_000F3FEC[];

extern const Vec3 data_00672DB8;

extern void* data_005F46F0;

static Unk_DllField_At14* Make(void* parent) {
    void* data = f_DllField_00000C10(data_005F46F0, 0);
    void* memory = f_DllField_000001F8(0x8C, f_DllField_00000C18(parent));
    Unk_DllField_At14* made = memory != 0 ? f_DllField_000035C0(memory, f_DllField_00000C18(parent)) : 0;
    made->unk_14 = data;
    f_DllField_00000C28(parent, made);
    return made;
}

//! DllField:0x00061C40 f_DllField_00061C40
extern "C" s32 f_DllField_00061C40() {
    Unk_DllField_GC* game = f_DllField_00001048()->unk_C;
    Unk_DllField_Save28* save = game->unk_1C;
    if (f_DllField_00001C38(save->unk_28) != 10) {
        f_DllField_00000330(0, 0, 0);
        return 0;
    }
    if (f_DllField_00003308(save->unk_0->m_20400)) {
        void* parent = game->unk_18;
        void* scene = game->unk_48;
        f_DllField_000035C8(Make(parent), scene);
        return 0;
    }
    f_DllField_00000330(0, 0, 0);
    return 0;
}

//! DllField:0x0007EB9C f_DllField_0007EB9C
extern "C" s32 f_DllField_0007EB9C(Unk_DllField_Bytes0* a0) {
    void* list = a0->unk_0->m_1A420;
    s32 count = f_DllField_00004328(list);
    for (s32 i = 0; i < count; i++) {
        if (!f_DllField_00004330(list, i)) {
            return i;
        }
    }
    if (f_DllField_00002790(a0->unk_0->m_27ED8) && !f_DllField_00000D88(a0->unk_0->m_13140, 0xBC2) && !f_DllField_00000D88(a0->unk_0->m_13140, 0xBC3)) {
        return 0x18;
    }
    return -1;
}

//! DllField:0x0008212C f_DllField_0008212C
extern "C" void f_DllField_0008212C(Unk_At8212C* a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5) {
    Unk_DllField_Move38* move = &a0->unk_10;
    move->unk_0 = a2;
    move->unk_2 = 0;
    move->unk_4 = a3;
    move->unk_6 = a4;
    move->unk_C = *f_DllField_00000BE0(a0->unk_0);
    move->unk_8 = a1;
    f_DllField_00002210(a0->unk_0, a1);
    if (a5) {
        f_DllField_000020F8(a0->unk_0, a1);
    } else {
        f_DllField_00002218(a0->unk_0, a1);
    }
    f_DllField_00001D68(a0->unk_0, 0x20);
    s32 next = a0->unk_C + 1;
    if (next >= 0) {
        a0->unk_C += 1;
    }
}
