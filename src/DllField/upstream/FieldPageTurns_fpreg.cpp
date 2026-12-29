//@flags: fpreg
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

//! DllField:0x00029B64 f_DllField_00029B64
extern "C" u32 f_DllField_00029B64(Unk_At29B64* a0, Unk_DllField_MHas48* a1) {
    switch (a0->unk_38) {
    case 0: {
        u32 kind = a0->unk_18;
        Unk_DllField_MHeap* heap = (Unk_DllField_MHeap*)f_DllField_00000278(9);
        f_DllField_00001988(a0->unk_34, heap, 0xE9, 0);
        Unk_DllField_BagParam param;
        param.unk_4 = 0xE9;
        param.unk_8 = data_DllField_000F3F88[kind];
        param.unk_C = 1;
        param.unk_10 = heap->vf34();
        param.unk_1C = 0x80;
        param.unk_18 = heap;
        param.unk_20 = a0->unk_3C;
        if (!f_DllField_00001358(a0->unk_34, &param)) {
            f_DllField_00000420(0, 0, 0);
        }
        f_DllField_00088FF4(a0->unk_44, 0.15f);
        a0->unk_38 = 1;
    }
    case 1:
        if (f_DllField_00001990(a0->unk_34, a0->unk_3C) && a0->unk_44->unk_0 == 0 && a0->unk_44->unk_8 <= 0.0f) {
            f_DllField_00001998(a0->unk_34, 0xE9);
            f_DllField_000019A0(*a0->unk_3C, 1, 1);
            f_DllField_00000568(1, 0, 2, 0);
            if (a0->unk_40 != 0) {
                f_DllField_000019A8(a0->unk_40, 0);
            }
            if (a1->unk_48 != 0 && a0->unk_30 == 0) {
                a1->unk_48->unk_5D = 0;
            }
            a0->unk_38 = 2;
            return 1;
        }
        break;
    default:
        f_DllField_00000330(0, 0, 0);
        break;
    }
    return 0;
}
