// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldPageTurns.cpp
#include "types.h"
#include "DllBattle/Btl_TargetSelect.h"

// Steps that answer once a frame: a page's keys and wait, a walk along a way, and a pose at the edge of the ground.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Vec3.h"
#include "DllField/upstream/FieldPageTurns.h"

struct Unk_DllField_MTurn;
struct Unk_DllField_BagParam;
struct Unk_DllField_MGlobQ;

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void* f_DllField_000001F8(u32 a0, void* a1);
void* f_DllField_00000278(u32 a0);
void f_DllField_00000420(u32 a0, u32 a1, u32 a2);
void f_DllField_00000568(u32 a0, u32 a1, u32 a2, u32 a3);
bool f_DllField_00000728(void* a0);
void* f_DllField_00000BD0(void* a0);
u32 f_DllField_00000BE8(void* a0);
u32 f_DllField_00000C30(void* a0);
u32 f_DllField_00000D90(void* a0);
void f_DllField_00000DC0(void* a0, void* a1);
u32 f_DllField_00000DE0(void* a0, u32 a1);
bool f_DllField_00000DF8(void* a0, u32 a1, u32 a2);
bool f_DllField_00001358(void* a0, const Unk_DllField_BagParam* a1);
void f_DllField_00001380(void* a0, u32 a1, u32 a2);
f32 f_DllField_000013F8(void* a0);
void f_DllField_00001988(void* a0, void* a1, u32 a2, u32 a3);
bool f_DllField_00001990(void* a0, void* a1);
void f_DllField_00001998(void* a0, u32 a1);
void f_DllField_000019A0(void* a0, u32 a1, u32 a2);
void f_DllField_000019A8(void* a0, u32 a1);
void f_DllField_00001A90(void* a0, void* a1);
void f_DllField_00001AA0(void* a0, u32 a1);
void f_DllField_00001F00(void* a0, u32 a1);
u32 f_DllField_00002238(void* a0);
u32 f_DllField_00002340(void* a0);
u32 f_DllField_00002348(void* a0);
void f_DllField_00002360(void* a0, u32 a1);
u32 f_DllField_00003928(void* a0);
u32 f_DllField_00003930(void* a0);
void f_DllField_00003938(void* a0, u32 a1);
void f_DllField_00003940(void* a0, u32 a1);
bool f_DllField_00003BD8(void* a0, u32 a1);
void f_DllField_00003F98(void* a0, u32 a1);
void f_DllField_00003FA0(void* a0, u32 a1);
void* f_DllField_00003FC8(void* a0, void* a1, void* a2, u32 a3, f32 a4, f32 a5, f32 a6, u32 a7);
bool f_DllField_00004E08(void* a0, void* a1, void* a2, u32 a3);
u32 f_DllField_00040F3C(void* a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5);
void f_DllField_0006A9EC(void* a0);
u8 f_DllField_0006B030(void* a0);
void f_DllField_0006B1C8(void* a0, u32 a1);
u32 f_DllField_0006B910(void* a0);
void f_DllField_0006C4E4(void* a0, u32 a1, u32 a2, u8 a3);
void f_DllField_0006C5AC(void* a0);
void f_DllField_0006C6AC(void* a0);
bool f_DllField_0006C9AC(void* a0);
void f_DllField_0006CF10(void* a0, u32 a1);
void f_DllField_0006D1EC(void* a0, void* a1, u32 a2, u32 a3);
void f_DllField_0006D650(void* a0, u32 a1);
void f_DllField_00070A80(void* a0, u32 a1, u32 a2);
void f_DllField_00088FF4(void* a0, f32 a1);
void f_DllField_0008A7D8(void* a0, u32* a1, u32* a2);
void f_DllField_0008F6EC(void* a0, void* a1, void* a2);
void f_DllField_00090314(void* a0, void* a1, void* a2);
void f_DllField_000B2540(void* a0);
bool f_DllField_000CBC20(void* a0);
}

extern const u32 data_DllField_000F3318[8][8];
extern const u32 data_DllField_000FAB48[];
extern const u32 data_DllField_000F3F88[];

inline void* operator new(__typeof__(sizeof(0)) size, void* heap) throw() { return f_DllField_000001F8(size, heap); }

//! DllField:0x000A6D2C f_DllField_000A6D2C
extern "C" u32 f_DllField_000A6D2C(Unk_AtA6D2C* a0) {
    Unk_DllField_MPlace here;
    f_DllField_0008F6EC(&here, a0->unk_34->unk_10C->unk_7C, a0->unk_34->unk_10C);
    Unk_DllField_MPlace from;
    f_DllField_00090314(&from, a0->unk_34->unk_10C->unk_7C, a0->unk_34->unk_10C);
    f_DllField_00000DC0(a0->unk_C, &here);
    f32 high = f_DllField_000013F8(a0->unk_C);
    f_DllField_00001A90(&here, &from);
    void* found = f_DllField_00003FC8(a0->unk_8, a0->unk_C, &from, 0, high, 3.4028235e38f, 259.2f, 2);
    if (found != 0) {
        if (!f_DllField_00004E08(a0->unk_8, a0->unk_C, found, 0)) {
            return 0;
        }
        u32 kind = f_DllField_00000DE0(a0->unk_8, f_DllField_00000D90(found));
        if (kind == 0x100F || kind == 0x1014) {
            f_DllField_00003F98(a0->unk_C, 0xF);
            f_DllField_00003FA0(a0->unk_C, 0);
            if (f_DllField_00000BE8(a0->unk_C) != 0x68 && f_DllField_00000BE8(a0->unk_C) != 0x75) {
                f_DllField_00001F00(a0->unk_C, 0x76);
            } else {
                f_DllField_00001F00(a0->unk_C, 0x68);
            }
        } else {
            f_DllField_00003F98(a0->unk_C, 0x11);
            if (f_DllField_00000BE8(a0->unk_C) != 0x86 && f_DllField_00000BE8(a0->unk_C) != 0x93) {
                f_DllField_00001F00(a0->unk_C, 0x94);
            } else {
                f_DllField_00001F00(a0->unk_C, 0x86);
            }
        }
        f_DllField_00001AA0(a0->unk_C, 0x200000);
        if (f_DllField_00000BD0(a0->unk_C) != 0) {
            f_DllField_00001AA0(a0->unk_C, 0x2000000);
        }
        f_DllField_00001AA0(a0->unk_C, 0x1000000);
        a0->unk_F6 = 0;
    } else {
        f_DllField_00000420(0, 0, 0);
    }
    return 1;
}
