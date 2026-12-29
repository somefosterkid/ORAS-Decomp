#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDFRAMEENDS_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDFRAMEENDS_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldFrameEnds.cpp: the declarations of that file; names are guesses
#include "types.h"
#include "Unk_SaveBlock.h"

// Shared flags of a page, the closing step of a frame, the end of a slot and a bag script command.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Vec3.h"

struct Unk_DllField_VScene;
struct Unk_DllField_VRow10;
struct Unk_DllField_VRow14;

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void f_DllField_00000420(u32 a0, u32 a1, u32 a2);
void f_DllField_00000498(void* a0, u32 a1, u32 a2, u32 a3);
void f_DllField_000006C0(void* a0, u32 a1);
void f_DllField_000006C8(void* a0);
void f_DllField_000006D0(void* a0, u32 a1);
void f_DllField_00000D40(void* a0, u32 a1);
Unk_DllField_VScene* f_DllField_00001048();
u32 f_DllField_00001208(void* a0);
bool f_DllField_000016F0(void* a0, u32 a1);
u32 f_DllField_000023A0(void* a0);
void f_DllField_00002C18(void* a0, u32 a1);
void f_DllField_00002CA8(void* a0, void* a1);
void f_DllField_00002D10(void* a0);
void f_DllField_000033F8(void* a0, void* a1, u32 a2);
bool f_DllField_00003400(void* a0);
void f_DllField_00003408(void* a0);
bool f_DllField_00003410(void* a0);
u32 f_DllField_00003418(void* a0);
void f_DllField_00003420(u32 a0);
void f_DllField_00003428(void* a0, u32 a1);
void f_DllField_00003430(void* a0, u32 a1, u32 a2);
void f_DllField_00003438(void* a0, u32 a1, u32 a2);
void f_DllField_00003440(void* a0);
void f_DllField_00003990(void* a0, u32 a1);
void f_DllField_000040E0(void* a0);
void f_DllField_000040F0(void* a0);
void f_DllField_000040F8(void* a0, u32 a1, u32 a2);
void f_DllField_00004100(void* a0, u32 a1, u32 a2, u32 a3);
void f_DllField_00004108(void* a0, u32 a1);
void f_DllField_00004110(void* a0);
void f_DllField_00004118(void* a0, u32 a1);
void f_DllField_0000CBF8(void* a0, u32 a1);
void f_DllField_00069F54(void* a0);
u32 f_DllField_0006B670(void* a0, u32 a1);
void f_DllField_0006D1EC(void* a0, void* a1, u32 a2, u32 a3);
void f_DllField_0006D594(void* a0, u32 a1, u32 a2, u32 a3);
void f_DllField_0006D5C0(void* a0, u32 a1);
}

extern const Unk_DllField_VRow10 data_DllField_000FD0E8[2][10];
extern const Unk_DllField_VRow14 data_DllField_000FD688[10];

struct Unk_DllField_VOwn {
    u8 pad_0[0x1C];
    Unk_SaveBlock** unk_1C;
};

struct Unk_DllField_VTop {
    u8 pad_0[0x60];
    Unk_DllField_VOwn* unk_60;
};

struct Unk_AtD0AD4 {
    u8 pad_0[0x1C];
    Unk_DllField_VTop* unk_1C;
    u8 pad_20[0x50];
    void* unk_70;
    u8 pad_74[0xC];
    u8 unk_80;
    u8 unk_81;
};

static void StopV0(Unk_AtD0AD4* a0, u32 id) {
    if (f_DllField_000016F0(a0->unk_70, id)) {
        f_DllField_00003990(a0->unk_70, id);
    }
}

class Unk_DllField_VDraw {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(u32 a1);
};

class Unk_DllField_VShade {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
};

struct Unk_DllField_VKindE8 {
    u8 pad_0[0xE8];
    u8 unk_E8;
};

struct Unk_At79240 {
    u8 pad_0[0x30];
    void* unk_30;
    Unk_DllField_VDraw* unk_34;
    u8 pad_38[0xA58];
    u8 unk_A90;
    u8 pad_A91[0xF];
    Unk_DllField_VKindE8* unk_AA0;
    u32 unk_AA4;
    u8 pad_AA8[4];
    Unk_DllField_VShade* unk_AAC;
    u8 pad_AB0[8];
    u8 unk_AB8;
    u8 pad_AB9[3];
    void (*unk_ABC)(void* a0);
    void (*unk_AC0)(void* a0);
    void* unk_AC4;
    u8 pad_AC8[0x1C];
    void* unk_AE4[2];
    void* unk_AEC;
    u8 pad_AF0[0xD0];
    void* unk_BC0;
};

struct Unk_DllField_VRow10 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
};

struct Unk_DllField_VRow14 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
};

struct Unk_DllField_AtA930 {
    u8 pad_0[8];
    void* unk_8;
    u8 pad_C[0x10];
    void* unk_1C;
    u8 pad_20[8];
    u32 unk_28;
    u8 pad_2C[0x14];
    s32 unk_40;
    u8 pad_44[0x384C];
    u8 unk_3890[10];
    u8 pad_389A[0x50];
    u8 unk_38EA;
    u8 pad_38EB[5];
    void* unk_38F0[10];
    u8 pad_3918[4];
    u8 unk_391C;
};

struct Unk_DllField_VSlot {
    u8 pad_0[0x24];
    u16 unk_24;
    u8 pad_26[0x12];
    u32 unk_38;
};

struct Unk_DllField_VSceneC {
    u8 pad_0[0x1C];
    Unk_SaveBlock** unk_1C;
    u8 pad_20[0x28];
    struct {
        u8 pad_0[0x1A0];
        void* unk_1A0;
    }* unk_48;
};

struct Unk_DllField_VScene {
    u8 pad_0[0xC];
    Unk_DllField_VSceneC* unk_C;
};

#endif
