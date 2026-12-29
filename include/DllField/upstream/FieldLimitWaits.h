#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDLIMITWAITS_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDLIMITWAITS_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldLimitWaits.cpp: the classes of that file; names are guesses
#include "types.h"
#include "Vec3.h"

struct Unk_DllField_Rect_FieldLimitWaits;
struct Unk_DllField_Quad_FieldLimitWaits;
struct Unk_DllField_Cursor;
struct Unk_DllField_Clock;
struct Unk_DllField_TitleCard;
struct Unk_DllField_Pads;
struct Unk_DllField_Context_FieldLimitWaits;

struct Unk_DllField_Rect_FieldLimitWaits {
    f32 unk_0;
    f32 unk_4;
    f32 unk_8;
    f32 unk_C;
};

struct Unk_DllField_Clock {
    u8 unk_0[8];
};

struct Unk_DllField_ClockWait {
    u8 pad_0[8];
    Unk_DllField_Clock unk_8;
    u32 unk_10;
};

struct Unk_DllField_TitleCard {
    u8 pad_0[0x98];
    void* unk_98;
    u8 pad_9C[0x68];
    void* unk_104;
    u8 pad_108[0x8];
    void* unk_110;
    u8 pad_114[0x16];
    u16 unk_12A;
    u8 unk_12C;
    u8 pad_12D[0x4F];
    u32 unk_17C;
    u32 unk_180[5];
    void* unk_194;
    u8 pad_198[0x30];
    u32 unk_1C8;
};

struct Unk_DllField_Quad_FieldLimitWaits {
    u32 unk_0[4];
};

class Unk_DllField_Rail {
public:
    virtual void vf0();
    virtual void vf4();
    virtual bool vf8(const Unk_DllField_Quad_FieldLimitWaits* from, Unk_DllField_Quad_FieldLimitWaits* to, u32 a3, f32 a4, f32 a5, Vec3* a6, Vec3* a7, u32 a8);
    virtual bool vfC(Unk_DllField_Quad_FieldLimitWaits* to, const u32* from, u32 a3, f32 a4, f32 a5, void* a6, Vec3* a7, Vec3* a8, u32 a9, u32 a10);
    virtual void vf10();
    virtual bool vf14(const Unk_DllField_Quad_FieldLimitWaits* from, const void* a2, Unk_DllField_Quad_FieldLimitWaits* to, Vec3* a4, Vec3* a5, u32 a6);
};

struct Unk_DllField_Cursor {
    u32 unk_0;
    Unk_DllField_Rail* unk_4;
    u32 unk_8;
    u32 unk_C;
    Unk_DllField_Quad_FieldLimitWaits unk_10;
    Vec3 unk_20;
    Vec3 unk_2C;
};

struct Unk_DllField_Pads {
    u8 pad_0[0x90];
    void* unk_90;
};

struct Unk_DllField_Game_FieldLimitWaits {
    void* unk_0;
    u32 unk_4;
    u32 unk_8;
};

struct Unk_DllField_HeapLink {
    u8 pad_0[0x18];
    void* unk_18;
};

struct Unk_DllField_FieldMap {
    u8 pad_0[0x60];
    Unk_DllField_HeapLink* unk_60;
    u8 pad_64[0xA4];
    void* unk_108;
    u8 pad_10C[0x94];
    void* unk_1A0;
};

struct Unk_DllField_ContextPart_FieldLimitWaits {
    u8 pad_0[0x18];
    void* unk_18;
    Unk_DllField_Game_FieldLimitWaits* unk_1C;
    u8 pad_20[0x28];
    Unk_DllField_FieldMap* unk_48;
};

struct Unk_DllField_Context_FieldLimitWaits {
    u8 pad_0[0xC];
    Unk_DllField_ContextPart_FieldLimitWaits* unk_C;
    u8 pad_10[0xC];
    Unk_DllField_Game_FieldLimitWaits* unk_1C;
};

#endif
