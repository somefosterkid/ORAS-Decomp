#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDWALLSAHEAD_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDWALLSAHEAD_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldWallsAhead.cpp: the declarations of that file; names are guesses
#include "types.h"

// Whether a character can climb or drop at the place ahead, and two script commands around eggs and cards.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Vec3.h"

struct Unk_DllField_WMade;
struct Unk_DllField_WScene;

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void* f_DllField_00000278(u32 a0);
void f_DllField_00000290(void* a0, u32 a1, void* a2);
void f_DllField_000006B8(void* a0);
Unk_DllField_WMade* f_DllField_00000C40(void* a0, u32 a1, u32 a2, u16 a3, u32 a4, u32 a5, u32 a6);
void f_DllField_00000CA8(void* a0, u32 a1, void* a2, u32 a3);
void f_DllField_00000CB0(void* a0, void* a1, u32* a2);
void f_DllField_00000DC0(void* a0, void* a1);
void f_DllField_00000E28(void* a0, void* a1);
Unk_DllField_WScene* f_DllField_00001048();
u32 f_DllField_00001208(void* a0);
u32 f_DllField_00001500(void* a0);
void f_DllField_00001680(void* a0, void* a1, u32 a2);
bool f_DllField_00001688(void* a0, u32 a1);
s32 f_DllField_00001690(void* a0, s32 a1, u32 a2);
bool f_DllField_000016A0(u32 a0);
bool f_DllField_000016A8(u32 a0);
bool f_DllField_00001A98(void* a0, void* a1, void* a2);
void f_DllField_000020F8(void* a0, u32 a1);
void f_DllField_00002AC0(void* a0, u32 a1);
void f_DllField_00002B00(void* a0);
void f_DllField_00002B10(void* a0);
void f_DllField_00002B18(void* a0);
u8* f_DllField_00002BF0(void* a0, u32 a1, u32 a2, u32 a3, u32 a4);
bool f_DllField_000033C8(void* a0);
void f_DllField_000033D0(void* a0);
bool f_DllField_00003400(void* a0);
void f_DllField_00003408(void* a0);
void f_DllField_000034A8(void* a0);
void f_DllField_000034B0(void* a0, void* a1);
void f_DllField_00003508(void* a0, void* a1, u32 a2);
bool f_DllField_00003510(void* a0);
u32 f_DllField_00003518(void* a0);
void f_DllField_00003520(void* a0, void* a1);
void f_DllField_00003528(void* a0, unsigned long long a1);
u32 f_DllField_00003530(void* a0, u32 a1);
u32 f_DllField_00003570(void* a0);
u32 f_DllField_00003650(void* a0);
u32 f_DllField_00003658(void* a0);
void f_DllField_00003660(void* a0, void* a1);
void f_DllField_00003668(void* a0, void* a1, u32 a2);
void f_DllField_00003670(void* a0, void* a1);
void* f_DllField_0007E840(void* a0);
void f_DllField_0008F0B4(void* a0, Vec3* a1);
void f_DllField_0008F6EC(void* a0, void* a1, void* a2);
bool f_DllField_00090008(void* a0, u32 a1);
void f_DllField_00090314(void* a0, void* a1, void* a2);
}

struct Unk_DllField_WScene {
    u8 pad_0[0xC];
    struct Unk_DllField_WSceneC* unk_C;
};

struct Unk_DllField_WSceneC {
    u8 pad_0[0x18];
    void* unk_18;
    u8** unk_1C;
};

struct Unk_DllField_WSum {
    u32 unk_0[2];
    unsigned long long unk_8;
};

struct Unk_DllField_WMade {
    u8 pad_0[0x28];
    u8 unk_28;
};

struct Unk_DllField_WMat {
    f32 unk_0[14];
};

struct Unk_DllField_WLook {
    u8 pad_0[0x7C];
    void* unk_7C;
};

struct Unk_DllField_WBody {
    u8 pad_0[0x10C];
    Unk_DllField_WLook* unk_10C;
};

struct Unk_DllField_WHoldC {
    u8 pad_0[0xC];
    void* unk_C;
};

struct Unk_DllField_WWorld {
    u8 pad_0[0x1C];
    void* unk_1C;
    u8 pad_20[0x28];
    void* unk_48;
};

struct Unk_At89C3C {
    u32 unk_0;
    Unk_DllField_WWorld* unk_4;
    u8 pad_8[8];
    Unk_DllField_WBody* unk_10;
    Unk_DllField_WHoldC* unk_14;
    u8 pad_18[0x18];
    void* unk_30;
};

#endif
