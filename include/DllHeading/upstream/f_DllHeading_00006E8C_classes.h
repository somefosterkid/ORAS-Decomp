#ifndef INCLUDE_DLLHEADING_UPSTREAM_F_DLLHEADING_00006E8C_CLASSES_H
#define INCLUDE_DLLHEADING_UPSTREAM_F_DLLHEADING_00006E8C_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllHeading_00006E8C.cpp; names are guesses
#include "types.h"

struct Unk_HeadingMenu;
extern "C" {
void f_DllHeading_000005C0(void* layout);
void f_DllHeading_00001778(Unk_HeadingMenu* menu, void* a1, void* a2, void* a3);
void f_DllHeading_00008890(void* a0);
void f_DllHeading_00000280(void* anime, void* layout, u32 id);
void f_DllHeading_00000288(void* anime, void* layout, u32 id);
}
struct Unk_HeadingMenu {
    void Update(void* a1, void* a2, void* a3) {
        Unk_HeadingMenu* menu = this;
        if (unk_18 == 0) {
            f_DllHeading_00001778(menu, a1, a2, a3);
        }
        f_DllHeading_000005C0(unk_10);
    }
    u8 pad_0[0x10];
    void* unk_10;
    u8 pad_14[4];
    u8 unk_18;
};

struct Unk_HeadingLayout {
    u8 pad_0[0xc];
    void* unk_C;
};

struct Unk_HeadingBack {
    void Update() {
        f_DllHeading_00008890(this);
        f_DllHeading_000005C0(unk_10);
    }
    u8 pad_0[0x10];
    void* unk_10;
};

struct Unk_HeadingGuide {
    void Update() {
        f_DllHeading_00000280(unk_4, unk_10, 0x76);
        f_DllHeading_00000280(unk_4, unk_10, 0x87);
    }
    void Close() {
        f_DllHeading_00000288(unk_4, unk_10, 0x76);
        f_DllHeading_00000288(unk_4, unk_10, 0x87);
        unk_1C = 0;
    }
    u8 pad_0[4];
    u8 unk_4[0xc];
    void* unk_10;
    u8 pad_14[8];
    u8 unk_1C;
};

struct Unk_HeadingScene {
    u8 pad_0[0xa8];
    void* unk_A8;
    Unk_HeadingBack* unk_AC;
    Unk_HeadingGuide* unk_B0;
    u8 pad_B4[4];
    void* unk_B8;
    u8 pad_BC[4];
    Unk_HeadingMenu* unk_C0;
    void* unk_C4;
    Unk_HeadingLayout* unk_C8;
};


#endif
