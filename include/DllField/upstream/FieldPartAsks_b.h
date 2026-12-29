#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDPARTASKS_B_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDPARTASKS_B_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldPartAsks.cpp: the declarations of that file; names are guesses
#include "types.h"
#include "DllField/upstream/FieldPartAsks.h"

// What a page does with the part it holds, and a few steps that ask the people on the map.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Vec3.h"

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
u8* f_DllField_000022B8(void* a0, u32 a1);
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

struct Unk_DllField_HeldPart {
    u8 pad_0[0x24];
    void* unk_24;

    void* GetPart() const;
};

class Unk_DllField_XDraw60 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C(u32 a1);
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
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual bool vf60(u32 a1);
};

struct Unk_At2FFF8 {
    u8 pad_0[0x28];
    u32 unk_28;
    u8 pad_2C[0x14];
    Unk_DllField_XDraw60* unk_40[1];
};

struct Unk_DllField_XHold48 {
    u8 pad_0[0x48];
    Unk_DllField_XField* unk_48;
};

struct Unk_DllField_XCount {
    u8 pad_0[0x14];
    u32 unk_14;
};

struct Unk_At6D34C {
    u8 pad_0[0x580];
    void* unk_580;
    u8 pad_584[0x48];
    Unk_DllField_HeldPart* unk_5CC;
    Unk_DllField_XCount* unk_5D0;
    u8 pad_5D4[8];
    u8 unk_5DC;
};

class Unk_DllField_XTold {
public:
    virtual void vf00();
    virtual void vf04(void* a1, u32 a2);
};

struct Unk_DllField_XAsk1C {
    u8 pad_0[0x18];
    void* unk_18;
    u8 unk_1C;
};

struct Unk_DllField_XHold38 {
    u8 pad_0[0x38];
    void* unk_38;
};

struct Unk_AtB497C {
    u8 pad_0[0x14];
    void* unk_14;
    Unk_DllField_XHold38* unk_18;
    u8 pad_1C[0xC];
    Unk_DllField_XAsk1C* unk_28;
    u8 pad_2C[0xC];
    Unk_DllField_HeldPart* unk_38;
};

#endif
