#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_000ACF84_CLASSES_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_000ACF84_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllBattle_000ACF84.cpp; names are guesses
#include "DllBattle/upstream/f_DllBattle_000ACF84.h"

extern "C" {
void f_DllBattle_000003A8(u32, u32, u32);
bool f_DllBattle_00000960(void*);
void f_DllBattle_000648E8(void*, void*);
}
struct Unk_PartAt288 {
    u32 unk_0;
    void* place;
    u32 unk_8;
    u8 textures[0x144];
    Unk_DllBattle_Owned_f_DllBattle_000ACF84* unk_150;
};

struct Unk_PartAt3DC {
    u32 unk_0;
    void* place;
    u8 unk_8[8];
    Unk_DllBattle_Owned_f_DllBattle_000ACF84* unk_10;
    Unk_DllBattle_Owned_f_DllBattle_000ACF84* loader;
    u8 textures[0xCC];
    void Close() {
        if (loader != 0) {
            if (f_DllBattle_00000960(loader)) {
                f_DllBattle_000003A8(0, 0, 0);
            } else {
                delete loader;
                loader = 0;
            }
        }
        delete unk_10;
        f_DllBattle_000648E8(textures, place);
    }
};

struct Unk_PartAt4C0 {
    u32 unk_0;
    void* place;
    u32 unk_8;
    u8 textures[0x184];
    void Close() {
        f_DllBattle_000648E8(textures, place);
    }
};

struct Unk_PartAt780 {
    u32 unk_0;
    void* place;
    u8 unk_8[8];
    u8 textures[0xB0];
    bool open;
    u8 unk_C1[0x1F];
    void Close() {
        if (open) {
            f_DllBattle_000648E8(textures, place);
        }
    }
};

struct Unk_BattleView {
    Unk_DllBattle_ViewOwner* owner;
    u8 unk_4[8];
    Unk_DllBattle_Owned_f_DllBattle_000ACF84* unk_C;
    void* unk_10;
    u8 unk_14[0xC];
    void* unk_20;
    void* unk_24;
    void* unk_28;
    u8 unk_2C[0x25C];
    Unk_PartAt288 unk_288;
    Unk_PartAt3DC unk_3DC;
    Unk_PartAt4C0 unk_4C0;
    u8 unk_650[0x124];
    void* page;
    void* file;
    Unk_DllBattle_Owned_f_DllBattle_000ACF84* unk_77C;
    Unk_PartAt780 unk_780;
    u8 unk_860[0x80];
    Unk_DllBattle_Owned_f_DllBattle_000ACF84* unk_8E0;
    Unk_DllBattle_Owned_f_DllBattle_000ACF84* unk_8E4[6];
    u8 unk_8FC[0xB8];
    void* unk_9B4;
    void* unk_9B8;
    void* unk_9BC;
    void* unk_9C0;
};


#endif
