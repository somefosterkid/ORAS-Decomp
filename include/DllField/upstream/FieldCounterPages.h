#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDCOUNTERPAGES_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDCOUNTERPAGES_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldCounterPages.cpp: the declarations of that file; names are guesses
#include "types.h"
#include "Unk_SaveBlock.h"

// Counters, wide text and pages of the map code.
// Every name is a guess: only the offsets, the values and the calls are the game's.

extern "C" void* memset(void* to, int value, u32 size);

class Unk_Heap;
class Unk_Character;

class Unk_DllField_Freed_FieldCounterPages {
public:
    virtual ~Unk_DllField_Freed_FieldCounterPages();
    void operator delete(void*);

    u8 pad_4[4];
    bool unk_8;
};

class Unk_DllField_Freed2 {
public:
    virtual void vf00();
    virtual ~Unk_DllField_Freed2();
    void operator delete(void*);
};

class Unk_DllField_Opened_FieldCounterPages {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08(void* a1);
};

class Unk_DllField_Judge {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual bool vf18();
};

class Unk_DllField_Named {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C(s32 a1);
};

struct Unk_DllField_Turn4 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;

    Unk_DllField_Turn4(f32 a, f32 b, f32 c, f32 d) : x(a), y(b), z(c), w(d) {}
};

class Unk_DllField_Mover_FieldCounterPages {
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
    virtual void vf4C();
    virtual void vf50(s32 a1, u32 a2, const Unk_DllField_Turn4* a3);
    virtual void vf54(s32 a1, u32 a2, const Unk_DllField_Turn4* a3);
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9C();
    virtual void vfA0();
    virtual void vfA4();
    virtual void vfA8();
    virtual void vfAC();
    virtual void vfB0();
    virtual void vfB4();
    virtual void vfB8();
    virtual void vfBC();
    virtual void vfC0();
    virtual void vfC4();
    virtual void vfC8();
    virtual void vfCC();
    virtual void vfD0();
    virtual void vfD4();
    virtual void vfD8();
    virtual void vfDC();
    virtual void vfE0();
    virtual void vfE4();
    virtual void vfE8();
    virtual void vfEC();
    virtual void vfF0();
    virtual void vfF4();
    virtual void vfF8();
    virtual void vfFC();
    virtual void vf100(u32 a1, u32 a2);
};

struct Unk_DllField_Game_FieldCounterPages {
    Unk_SaveBlock* unk_0;
    u8 pad_4[0x10];
    void* unk_14;
    u8 pad_18[0x17C];
    Unk_DllField_Judge* unk_194;
    Unk_DllField_Judge* unk_198;
};

struct Unk_DllField_GameHold {
    u8 pad_0[0x1C];
    Unk_DllField_Game_FieldCounterPages* unk_1C;
    u8 pad_20[0x4];
    void* unk_24;
    u8 pad_28[0x10];
    void* unk_38;
};

struct Unk_DllField_Param18_FieldCounterPages {
    u32 unk_0;
    Unk_Heap* unk_4;
    Unk_Heap* unk_8;
    u32 unk_C;
    bool unk_10;
    bool unk_11;
    bool unk_12;
    bool unk_13;
    u32 unk_14;
};

struct Unk_DllField_Page18_FieldCounterPages {
    u8 pad_0[0x18];
    Unk_DllField_GameHold* unk_18;
    void* unk_1C;
    Unk_DllField_Opened_FieldCounterPages* unk_20;
    void* unk_24;
    Unk_DllField_Param18_FieldCounterPages* unk_28;
    u32 unk_2C;
    u8 pad_30[0x9];
    u8 unk_39;
    u8 pad_3A[0xE];
    void* unk_48;
    u8 pad_4C[0x9];
    bool unk_55;
};

struct Unk_DllField_Page48 {
    u8 pad_0[0x18];
    Unk_DllField_GameHold* unk_18;
    u8 pad_1C[0x8];
    void* unk_24;
    u8 pad_28[0x20];
    Unk_DllField_Freed2* unk_48;
    void* unk_4C;
    u8 pad_50[0xC];
    void* unk_5C;
};

struct Unk_DllField_SaveHold {
    Unk_SaveBlock* unk_0;
    u8 pad_4[0x10];
    void* unk_14;
};

struct Unk_DllField_Drawer {
    u8 pad_0[0x4];
    Unk_Heap* unk_4;
    u32 unk_8;
    Unk_DllField_SaveHold* unk_C;
    void* unk_10;
};

struct Unk_DllField_NamedList {
    u8 pad_0[0x84];
    Unk_DllField_Named* unk_84[6];
};

struct Unk_DllField_MoveWork {
    Unk_Character* unk_0;
    u8 pad_4[0x4];
    Unk_DllField_Mover_FieldCounterPages* unk_8;
    u8 pad_C[0x4];
    u32 unk_10;
};

struct Unk_Script;

struct Unk_DllField_Sender {
    u8 pad_0[0x78];
    bool unk_78;
    u8 unk_79;
    u8 pad_7A[0xA];
    Unk_DllField_Freed2* unk_84;
};

#endif
