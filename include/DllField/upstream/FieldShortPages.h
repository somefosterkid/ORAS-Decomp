#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDSHORTPAGES_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDSHORTPAGES_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldShortPages.cpp: the declarations of that file; names are guesses
#include "types.h"

// Short functions of the pages the map code opens.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_DllField_Pane_FieldShortPages {
    u8 pad_0[0xC];
    Unk_DllField_Pane_FieldShortPages* unk_C;
    u8 pad_10[0x18];
    struct { f32 x, y, z; } unk_28;
    u8 pad_34[0x82];
    u8 unk_B6_0 : 4;
    u8 unk_B6_4 : 4;
    u8 unk_B7_0 : 1;
    u8 unk_B7_1 : 7;
};

struct Unk_DllField_Vec_FieldShortPages {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_DllField_LayoutPart {
    void* unk_0;
    u32 unk_4;
};

class Unk_DllField_Closed_FieldShortPages {
public:
    virtual ~Unk_DllField_Closed_FieldShortPages();
    virtual void vf8();
    virtual void* vfC();
    virtual bool vf10();
};

class Unk_DllField_StateOwner;
typedef void (Unk_DllField_StateOwner::*Unk_StateEnd)(u16 next);

class Unk_DllField_StateOwner {
public:
    u8 pad_0[0x128];
    u16 unk_128;
    u16 unk_12A;
};

struct Unk_DllField_NoteSheet {
    u8 pad_0[0x14];
    u32 unk_14;
    u8 pad_18[0xC];
    void* unk_24;
};

struct Unk_DllField_WideOwner {
    u8 pad_0[0x430];
    Unk_DllField_Closed_FieldShortPages* unk_430;
    u8 pad_434[1];
    bool unk_435;
    u8 pad_436[0xDA];
    Unk_DllField_Closed_FieldShortPages* unk_510;
    u8 pad_514[0x6C];
    void* unk_580;
    u8 pad_584[0xC];
    void* unk_590;
    u8 pad_594[0x38];
    Unk_DllField_NoteSheet* unk_5CC;
    Unk_DllField_NoteSheet* unk_5D0;
    u8 pad_5D4[8];
    u8 unk_5DC;
};

struct Unk_DllField_Signal {
    u8 pad_0[0x14];
    void* unk_14;
};

struct Unk_DllField_MovieState {
    u8 pad_0[0x44];
    Unk_DllField_Signal* unk_44;
    u8 pad_48;
    bool unk_49;
};

struct Unk_DllField_MovieOwner {
    u8 pad_0[0x24];
    Unk_DllField_MovieState* unk_24;
};

struct Unk_DllField_FileSlot {
    s32 unk_0;
    u32 unk_4;
    u32 unk_8[3];
};

struct Unk_DllField_FileSlots {
    u8 pad_0[8];
    struct { u8 pad_0[0x14]; void* unk_14; }* unk_8;
    Unk_DllField_FileSlot unk_C[7];
};

struct Unk_DllField_ChoiceOwner {
    u8 pad_0[0x134];
    u32 unk_134[4];
};

struct Unk_DllField_TextHeap {
    u32 unk_0;
    void* unk_4;
};

struct Unk_DllField_TextOwner {
    u32 unk_0;
    Unk_DllField_TextHeap* unk_4;
    u8 pad_8[0x90];
    Unk_DllField_LayoutPart unk_98[5];
    u8 pad_C0[4];
    void* unk_C4;

    void* PickFile(void* file) { return file != 0 ? file : unk_C4; }
};

class Unk_DllField_Released_FieldShortPages {
public:
    virtual ~Unk_DllField_Released_FieldShortPages();
    virtual void vf8();
    virtual void vfC();
    virtual void vf10();
    virtual void vf14(void* a1);
};

#endif
