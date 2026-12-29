#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDSEENSPOTS_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDSEENSPOTS_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldSeenSpots.cpp: the declarations of that file; names are guesses
#include "Vec3.h"
#include "types.h"

// Seen spots, page starts, turning parts and ride starts.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_DllField_Place_FieldSeenSpots {
    u32 unk_0[14];
};

struct Unk_DllField_Place40 {
    u32 unk_0[15];
};

class Unk_DllField_Drawn_FieldSeenSpots {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08(void* a1);
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C(u32 a1);
};

struct Unk_DllField_Save_FieldSeenSpots {
    u8* unk_0;
    u8 pad_4[0x1C];
    void* unk_20;
    void* unk_24;
};

struct Unk_DllField_InfoHold_FieldSeenSpots {
    u8 pad_0[0x1C];
    Unk_DllField_Save_FieldSeenSpots* unk_1C;
    u8 pad_20[0xC];
    u8* unk_2C;
};

struct Unk_DllField_Map_FieldSeenSpots {
    u8 pad_0[0x7C];
    void* unk_7C;
};

struct Unk_DllField_Zone_FieldSeenSpots {
    u8 pad_0[0xC];
    void* unk_C;
};

struct Unk_DllField_Base_FieldSeenSpots {
    u8 pad_0[0x60];
    Unk_DllField_InfoHold_FieldSeenSpots* unk_60;
    u8 pad_64[0x90];
    void* unk_F4;
    u8 pad_F8[0x14];
    Unk_DllField_Map_FieldSeenSpots* unk_10C;
    u8 pad_110[0x54];
    Unk_DllField_Zone_FieldSeenSpots* unk_164;
};

struct Unk_DllField_Seen {
    u8 pad_0[0x8];
    void* unk_8;
    void* unk_C;
    u8 pad_10[0x24];
    Unk_DllField_Base_FieldSeenSpots* unk_34;
};

struct Unk_DllField_Sub30 {
    u8 pad_0[0x30];
    void* unk_30;
};

typedef void (*Unk_Handler)();

struct Unk_DllField_Starter;

struct Unk_DllField_Handlers {
    Unk_Handler unk_0;
    Unk_Handler unk_4;
};

struct Unk_DllField_StartPart {
    u8 pad_0[0x14];
    Unk_DllField_Sub30* unk_14;
    u8 pad_18[0x1C];
    void* unk_34;
    u8 pad_38[0xA74];
    void* unk_AAC;
    u32 unk_AB0;
    void* unk_AB4;
    bool unk_AB8;
    u8 unk_AB9;
    u8 pad_ABA[2];
    Unk_DllField_Handlers unk_ABC;
    Unk_DllField_Starter* unk_AC4;
};

struct Unk_DllField_StartHold {
    Unk_DllField_StartPart* unk_0;
    u32 unk_4;
    void* unk_8;
};

struct Unk_DllField_Starter {
    u8 pad_0[0x1C];
    Unk_DllField_StartHold unk_1C;
};

struct Unk_DllField_Begin {
    void* unk_0;
    void* unk_4;
    u32 unk_8;
    u32 unk_C;
    u8 unk_10;
    u8 pad_11[0x17];
    u32 unk_28;
    bool unk_2C;
    bool unk_2D;
    u8 pad_2E[0xA];
};

struct Unk_DllField_Page701 {
    u8 pad_0[0x8];
    u32 unk_8;
    u8 pad_C[0x10];
    void* unk_1C;
    Unk_DllField_Drawn_FieldSeenSpots* unk_20;
    void* unk_24;
    Unk_DllField_Begin* unk_28;
    void* unk_2C;
    u8 pad_30[0x24];
    bool unk_54;
    u8 pad_55[0x3];
    void* unk_58;
    u8 pad_5C[0x4];
    u32 unk_60;
    u32 unk_64;
};

struct Unk_DllField_Swing {
    u8 pad_0[0x50];
    u8 unk_50;
    u8 pad_51[0x7];
    Vec3Init unk_58;
};

struct Unk_DllField_RidePart {
    bool unk_0;
    Vec3Init unk_4;
};

struct Unk_DllField_Ride {
    u8 pad_0[0xC];
    void* unk_C;
    u8 pad_10[0x24];
    Unk_DllField_Base_FieldSeenSpots* unk_34;
    u8 pad_38[0x458];
    Unk_DllField_RidePart unk_490;
    u8 pad_4A0[0x1F6];
    bool unk_696;
};

struct Unk_DllField_Pair17C {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u8 pad_10[0x160];
    u16 unk_170;
    u16 unk_172;
    u8 pad_174[8];
};

struct Unk_DllField_PairList {
    u8 pad_0[0xB4];
    Unk_DllField_Pair17C* unk_B4;
    u32 unk_B8;
};

struct Unk_DllField_Ptrs {
    u32* unk_0;
    u32* unk_4;
    u32* unk_8;
    u32 unk_C;

    Unk_DllField_Ptrs() : unk_0(0), unk_4(0), unk_8(0) {}
    ~Unk_DllField_Ptrs();
};

#endif
