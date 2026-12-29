//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldPartAsks.cpp
#include "types.h"

// What a page does with the part it holds, and a few steps that ask the people on the map.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Vec3.h"
#include "DllField/upstream/FieldPartAsks.h"

struct Unk_DllField_XKey;
struct Unk_DllField_XView;
class Unk_DllField_XMap;
struct Unk_DllField_XField;
struct Unk_DllField_XScene;

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void f_DllField_00000328(u32 a0, u32 a1, s32 a2, u32 a3);
Unk_DllField_XKey f_DllField_000005A0(void* a0);
void* f_DllField_000005C8(void* a0);
void* f_DllField_000005E8(void* a0, const void* a1);
u8* f_DllField_00000BD0(void* a0);
Unk_DllField_XScene* f_DllField_00001048();
u32 f_DllField_00001BE8(void* a0);
void f_DllField_00001BF0(void* a0, void* a1);
u32 f_DllField_00001C38(void* a0);
Unk_DllField_XPerson* f_DllField_000022B8(void* a0, u32 a1);
void f_DllField_000022E0(void* a0, u32 a1);
u32 f_DllField_00003060(u8 a0, u8 a1);
void f_DllField_00003BA8(void* a0, u32 a1);
void f_DllField_00003BC8(void* a0, void* a1);
void f_DllField_00005168(void* a0, void* a1);
void f_DllField_0000D7F8(void* a0, u32 a1, const Unk_DllField_XKey& a2);
u32 f_DllField_000300E4(void* a0);
u32 f_DllField_00030670(void* a0);
u32 f_DllField_0004BA48(Unk_DllField_XMap* a0, u32 a1);
bool f_DllField_00070880(void* a0);
void f_DllField_00070F00(void* a0);
void f_DllField_00071260(void* a0);
u32 f_DllField_0007F2E8(Unk_DllField_XMap* a0);
void f_DllField_0008BF7C(u32 a0, u32 a1, u32 a2);
void f_DllField_0008BF88(u32 a0, u32 a1, u32 a2, u32 a3);
u8* f_DllField_0008C078(Unk_DllField_XField* a0);
Unk_DllField_XView* f_DllField_000E5D98(Unk_DllField_XField* a0);
Unk_DllField_XMap* f_DllField_000E5DC8(Unk_DllField_XField* a0);
}

//! DllField:0x00051808 f_DllField_00051808
extern "C" u32 f_DllField_00051808(void* a0, const u32* a1) {
    Unk_DllField_XPart* scene = f_DllField_00001048()->unk_C;
    Unk_DllField_XField* field = scene->unk_48;
    Unk_DllField_XView* view = f_DllField_000E5D98(field);
    u32 id = a1[1];
    Unk_DllField_XBody* body = (Unk_DllField_XBody*)f_DllField_00000BD0(f_DllField_000E5DC8(field)->unk_C);
    if (body == 0) {
        f_DllField_00000330(0, 0, 0);
        return 0;
    }
    Unk_DllField_XLook* look = &body->unk_1F4;
    if (look == 0) {
        f_DllField_00000330(0, 0, 0);
    } else {
        if (look->unk_4 != 2) {
            f_DllField_0008BF88(view->unk_B7C, look->unk_8.unk_0, look->unk_8.unk_C, id);
        }
        for (u32 i = 0; i < f_DllField_0007F2E8(f_DllField_000E5DC8(field)); i++) {
            u32 other = f_DllField_0004BA48(f_DllField_000E5DC8(field), i);
            if (other != 0) {
                f_DllField_0008BF7C(view->unk_B7C, other, id);
            }
        }
        if (f_DllField_00001C38(scene->unk_1C->unk_28) == 3) {
            f_DllField_000022E0(field->unk_1A0, id);
        }
    }
    return 0;
}

//! DllField:0x0005B0C4 f_DllField_0005B0C4
extern "C" u32 f_DllField_0005B0C4(Unk_At5B0C4* a0, const u32* a1) {
    s16 who = a1[1];
    Unk_DllField_XField* field = f_DllField_00001048()->unk_C->unk_48;
    Unk_DllField_XMap* map = f_DllField_000E5DC8(field);
    Unk_DllField_XHold90* hold = a0->unk_44;
    Unk_DllField_XNums* nums = (Unk_DllField_XNums*)map->unk_C;
    u32 kind = map->unk_24;
    u8 own = nums->unk_888;
    Unk_DllField_XInfo90* info = hold->unk_90;
    Unk_DllField_XPerson* person;
    if (who != -1) {
        person = f_DllField_000022B8(f_DllField_0008C078(field), who);
    } else {
        person = info->unk_10;
    }
    if (person != 0) {
        if (kind == 0 || kind == 3 || kind == 0xB || kind == 0xC) {
            return f_DllField_00003060(own, (u8)person->unk_888);
        }
        return 0;
    }
    return 0;
}
