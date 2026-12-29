#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDKEYPAGES_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDKEYPAGES_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldKeyPages.cpp: the declarations of that file; names are guesses
#include "types.h"

// Pages of the map: what a key does next, the parts they show and hide, and a few steps of walking
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Vec3_FieldKeyPages {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_DllField_Turn_FieldKeyPages {
    u32 unk_0[9];
};

struct Unk_DllField_Turn4_FieldKeyPages {
    f32 x;
    f32 y;
    f32 z;
    f32 w;

    Unk_DllField_Turn4_FieldKeyPages(f32 a, f32 b, f32 c, f32 d) : x(a), y(b), z(c), w(d) {}
};

class Unk_Heap;
class Unk_Character;
struct Unk_Script;

class Unk_DllField_Closed {
public:
    virtual ~Unk_DllField_Closed();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14(void* a1);
    void operator delete(void*);

    u8 pad_4[0xC];
    void* unk_10;
};

class Unk_DllField_Counter_FieldKeyPages {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14(void* a1);
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual Unk_Heap* vf34();
};

class Unk_DllField_Actor {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14(void* a1);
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
    virtual void vf50();
    virtual void vf54();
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
    virtual void vfCC(u32 a1, f32 a2);
};

struct Unk_DllField_Shown_FieldKeyPages {
    u8 pad_0[0x17C];
    u32 unk_17C;
};

struct Unk_DllField_Page2C {
    u8 pad_0[0x24];
    Unk_DllField_Shown_FieldKeyPages* unk_24;
    u8 pad_28[0x4];
    Unk_DllField_Closed* unk_2C;
};

struct Unk_DllField_Fade {
    u8 unk_0;
    u8 unk_1;
    u8 unk_2;
    u8 unk_3;
};

struct Unk_DllField_Fader {
    u8 pad_0[0x1C];
    Unk_DllField_Fade unk_1C;
};

struct Unk_DllField_Chase {
    u8 pad_0[0xE54];
    s8 unk_E54;
    u8 pad_E55[0x173];
    u8 unk_FC8;
};

struct Unk_DllField_ChaseHold {
    u8 pad_0[0x100];
    Unk_DllField_Chase* unk_100;
};

struct Unk_DllField_ChaseWork {
    u8 pad_0[0xC];
    Unk_Character* unk_C;
    u8 pad_10[0x24];
    Unk_DllField_ChaseHold* unk_34;
    u8 pad_38[0x5E];
    u8 unk_96;
    u8 pad_97[0x9];
    Vec3_FieldKeyPages unk_A0;
};

struct Unk_DllField_HeapFrom {
    u8 pad_0[0x4];
    Unk_DllField_Counter_FieldKeyPages* unk_4;
};

struct Unk_DllField_Card_FieldKeyPages {
    u8 pad_0[0x4];
    Unk_DllField_HeapFrom* unk_4;
    u8 pad_8[0x90];
    void* unk_98;
    u8 pad_9C[0xC];
    void* unk_A8;
    u8 pad_AC[0x24];
    void* unk_D0;
    u8 pad_D4[0x30];
    void* unk_104;
    u8 pad_108[0x8];
    void* unk_110;
    u8 pad_114[0x16];
    u16 unk_12A;
    u8 unk_12C;
    u8 pad_12D[0x8C];
    u8 unk_1B9;
};

struct Unk_DllField_Entry_FieldKeyPages {
    u8 pad_0[0x4];
    u16 unk_4;
    u16 unk_6;
    u8 pad_8[0x10];
    u32 unk_18;
};

struct Unk_DllField_Note_FieldKeyPages {
    u32 unk_0[3];
};

class Unk_DllField_List_FieldKeyPages {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14(void* a1);
    virtual void vf18();
    virtual void vf1C();

    u8 pad_4[0xC];
    Unk_DllField_Card_FieldKeyPages* unk_10;
    u8 pad_14[0x14];
    void* unk_28;
    u8 pad_2C[0x40];
    u32 unk_6C[32];
    u8 pad_EC[0x250];
    Unk_DllField_Note_FieldKeyPages* unk_33C;
};

struct Unk_DllField_Doll_FieldKeyPages {
    u8 pad_0[0x1FC];
    Unk_DllField_Actor* unk_1FC;
    u8 pad_200[0x70];
    bool unk_270;
    bool unk_271;
    u8 pad_272[0xA];
    bool unk_27C;
};

struct Unk_DllField_Prize {
    u16 unk_0;
    u8 pad_2[0xC];
    u8 unk_E;
    u8 pad_F[0x2];
    u8 unk_11;
};

struct Unk_DllField_Sight_FieldKeyPages {
    u8 pad_0[0xE0];
    u8 unk_E0[4];
};

struct Unk_DllField_Page_FieldKeyPages {
    u8 pad_0[0x48];
    Unk_DllField_Sight_FieldKeyPages* unk_48;
    u8 pad_4C[0x28];
    void* unk_74;
    u8 pad_78[0x24];
    bool unk_9C;
    u8 pad_9D[0x3];
    u32 unk_A0;
    u8 pad_A4[0x10];
    u32 unk_B4;
    u8 pad_B8[0x66];
    s8 unk_11E;
};

struct Unk_DllField_Shop {
    u8 pad_0[0x34];
    u32 unk_34;
    u32 unk_38;
    u32 unk_3C;
    u32 unk_40;
    u32 unk_44;
    u32 unk_48;
    u8 pad_4C[0x44];
    u8 unk_90[4];
    u8 pad_94[0xADC];
    u32 unk_B70;
};

struct Unk_DllField_Hold30 {
    u8 pad_0[0x30];
    void* unk_30;
};

struct Unk_DllField_ShopWork {
    u8 pad_0[0x60];
    Unk_DllField_Hold30* unk_60;
    u8 pad_64[0x90];
    void* unk_F4;
    u8 pad_F8[0x8];
    Unk_DllField_Shop* unk_100;
    u8 pad_104[0x7C];
    u32 unk_180;
};

struct Unk_DllField_ShopParam {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
    void* unk_14;
    u32 unk_18;
    u32 unk_1C;
    f32 unk_20;
    u32 unk_24;
    void* unk_28;

    Unk_DllField_ShopParam() : unk_0(0), unk_4(0), unk_8(0), unk_C(0), unk_10(0), unk_14(0), unk_18(0), unk_1C(0), unk_20(0.0f), unk_24(0), unk_28(0) {}
};

struct Unk_DllField_Nest_FieldKeyPages {
    u32 unk_0;
};

struct Unk_DllField_Save_FieldKeyPages {
    u8 unk_0[132096];
    u8 unk_20400[4];
};

struct Unk_DllField_Game_FieldKeyPages {
    Unk_DllField_Save_FieldKeyPages* unk_0;
};

struct Unk_DllField_ContextPart_FieldKeyPages {
    u8 pad_0[0x1C];
    Unk_DllField_Game_FieldKeyPages* unk_1C;
};

struct Unk_DllField_Context_FieldKeyPages {
    u8 pad_0[0xC];
    Unk_DllField_ContextPart_FieldKeyPages* unk_C;
};

struct Unk_DllField_Param18_FieldKeyPages {
    u8 pad_0[0x19];
    bool unk_19;
};

struct Unk_DllField_Page18_FieldKeyPages {
    u8 pad_0[0x18];
    Unk_DllField_ContextPart_FieldKeyPages* unk_18;
    u8 pad_1C[0x4];
    void* unk_20;
    void* unk_24;
    Unk_DllField_Param18_FieldKeyPages* unk_28;
    u8 pad_2C[0xC];
    void* unk_38;
};

struct Unk_DllField_Pane {
    u8 pad_0[0xB7];
    u8 unk_B7;

    bool IsShown() const {
        if (unk_B7 & 1) {
            return true;
        }
        return false;
    }
};

#endif
