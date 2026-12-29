// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldPartOwners.cpp
#include "types.h"

// Loading, freeing and switching of the map code's parts, with a few checks of places. Every name is a guess: only the offsets, the calls and the numbers are the game's.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Vec3.h"
#include "DllField/upstream/FieldPartOwners.h"

struct Unk_DllField_Quad4;
struct Unk_DllField_Made;
struct Unk_DllField_Bits3;
struct Unk_DllField_Ctx_FieldPartOwners;
struct Unk_DllField_Quest;
struct Unk_DllField_Scale;
struct Unk_DllField_Cell8;
struct Unk_DllField_Found8;

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void* f_DllField_000001F8(u32 a0, void* a1);
void f_DllField_00000230(void* a0, u32 a1, u32 a2);
void f_DllField_00000240(void* a0);
void* f_DllField_00000278(u32 a0);
void f_DllField_00000470(void* a0, f32 a1);
void f_DllField_00000530(void* a0);
void f_DllField_00000558(void* a0);
void* f_DllField_000005C8(void* a0);
void f_DllField_000007D8(void* a0, s32 a1);
void f_DllField_00000880(void* a0);
u32 f_DllField_00000B28(void* a0);
void* f_DllField_00000B30(void* a0, u32 a1);
u32 f_DllField_00000B38(void* a0, u32 a1);
u16 f_DllField_00000B40(void* a0);
void f_DllField_00000C68(void* a0, const Vec3* a1);
void f_DllField_00000C70(void* a0, const Vec3* a1);
u32 f_DllField_00000CA8(void* a0, u32 a1, void* a2, u32 a3);
void f_DllField_00000DC0(void* a0, void* a1);
u32 f_DllField_00000DE8(s32 a0);
void f_DllField_00000EB8(void* a0, void* a1);
Unk_DllField_Ctx_FieldPartOwners* f_DllField_00001048();
void f_DllField_000013E8(void* a0);
f32 f_DllField_000013F8(void* a0);
u32 f_DllField_00001990(void* a0, void* a1);
void f_DllField_000019F0(void* a0, u16 a1, u8* a2);
void f_DllField_00001A90(void* a0, void* a1, f32 a2);
u32 f_DllField_00001A98(void* a0, void* a1, void* a2);
void f_DllField_00001F00(void* a0, u32 a1);
void f_DllField_00001F08(void* a0, u32 a1, void* a2);
u32 f_DllField_00002588(void* a0);
u32 f_DllField_00002620(void* a0, u32 a1);
void f_DllField_00003898(void* a0, u32 a1, void* a2, void* a3);
u32 f_DllField_000038A0(s32 a0);
u32 f_DllField_00003970(void* a0);
u32 f_DllField_00003988(void* a0);
u32 f_DllField_00003A08(void* a0);
u8 f_DllField_00003A10(void* a0);
u32 f_DllField_00003A18(void* a0);
void f_DllField_00003A20(void* a0, u32 a1);
void f_DllField_00003AF0(void* a0, u32 a1);
void f_DllField_00003F98(void* a0, u32 a1);
u32 f_DllField_00004570(void* a0, u16 a1);
void f_DllField_00004670(void* a0, u32 a1);
void f_DllField_00004678(void* a0, void* a1, void* a2, void* a3);
u32 f_DllField_00004680(void* a0);
void f_DllField_00004760(void* a0);
void f_DllField_00004768(void* a0);
void* f_DllField_00004770(void* a0);
void f_DllField_000051C8(void* a0, const Unk_DllField_Quad4* a1, u32 a2, u32 a3);
void f_DllField_00009D40(void* a0);
u32 f_DllField_00035200(u8 a0);
u32 f_DllField_00035214(u16 a0, u32 a1, u16 a2, Unk_DllField_Found8* a3, f32 a4);
bool f_DllField_00070880(void* a0);
u32 f_DllField_00081D90(void* a0);
void* f_DllField_0008886C(void* a0);
void f_DllField_00088F00(void* a0, Unk_DllField_Cell8* a1);
void f_DllField_0008F6EC(void* a0, void* a1, void* a2);
void f_DllField_00090314(void* a0, void* a1, void* a2);
Unk_DllField_Made* f_DllField_0009E060(void* a0, void* a1, void* a2);
u32 f_DllField_000B5740(void* a0);
}

extern Unk_DllField_Quest* data_DllField_00142288;

extern "C" const f32 data_005A4308;
extern "C" const f32 data_005A430C;
extern "C" void* const data_005A573C;
extern "C" void* data_005F46DC;

//! DllField:0x000DA7F8 f_DllField_000DA7F8
extern "C" u32 f_DllField_000DA7F8(Unk_AtDA7F8* a0, u32 a1) {
    for (u32 i = 0; i < a0->unk_30; i++) {
        if (a0->unk_78[i].unk_0 == a1) {
            return a0->unk_78[i].unk_4;
        }
    }
    return 0;
}
