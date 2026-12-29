// from lovinitvernon/oras-decomp (CC0), include/DllBattle/Menus.h: names are guesses
#ifndef DLLBATTLE_MENUS_H
#define DLLBATTLE_MENUS_H

#include "types.h"

// The battle's menus on the bottom screen: what to do, which move, which pokemon, which target. Every class and field
// name is a guess; the number in a field's name is where it is.

struct Unk_MenuPokemon {
    void* unk_0;
    u8 unk_4[0x14E];
    u8 moveCount;
    u8 m_153;
};

// what a menu asks for
struct Unk_MenuClient {
    virtual void* v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void* v30();
    virtual bool v34();
    virtual void v38();
    virtual bool v3C();
};

// what all menus share; the files are 0xFFFF where a menu has its own
struct Unk_MenuShared {
    u8 unk_0;
    u8 unk_1;
    void* strings;
    void* unk_8;
    void* unk_C;
    u32 third;
    u32 fourth;
};

struct Unk_TextColor {
    u32 unk_0[5];
};

// a button of a menu that lies in a table
struct Unk_MenuButton {
    u8 unk_0;
    u8 id;
    u8 unk_2[2];
    u32 pane;
    u32 unk_8;
    u8 x;
    u8 y;
    u8 w;
    u8 h;
    u8 kind;
    u8 unk_11[3];
    u32 sound;
};

extern "C" {
void f_DllBattle_000003A8(u32, u32, u32);  // stops the game: this must not happen
void* f_DllBattle_00000508(void* files, u32 file);
void* f_DllBattle_00001020(void* layout, u32 pane);
void f_DllBattle_000015E8(void* texts, void* layout, u32 pane);                        // hides a pane
void f_DllBattle_000015F0(void* buttons, u32 button, u32);                             // switches a button off
void f_DllBattle_000015F8(void* texts, void* layout, u32 pane);                        // shows a pane
void f_DllBattle_00001600(void* buttons, u32 button, u32);                             // switches a button on
void f_DllBattle_00001608(void* buttons);
void f_DllBattle_00001610(void* buttons);
void f_DllBattle_00001668(Unk_TextColor* made, void* file, u32 color);
void f_DllBattle_000016B0(void* texts, void* layout, u32 pane, u32 on);
void f_DllBattle_000016B8(void* texts, void* layout, u32 pane, void* strings, u32 string);
void f_DllBattle_000016D8(void* buttons, u32 button, u32 sound);
void f_DllBattle_000016E0(void* texts, void* layout, u32 animation);
void f_DllBattle_000016E8(void* texts, void* layout, u32 animation, u32, u32);
void f_DllBattle_000016F8(void* texts, void* layout, u32 animation, u32 frame);
void f_DllBattle_00001700(void* texts, void* layout, u32 animation, u32);
void f_DllBattle_00001708(void* cursor, u32 place);
void f_DllBattle_00001B90(void* buttons);
bool f_DllBattle_00001D70(void* texts, void* layout, u32 animation);
void f_DllBattle_000584D4(void* layout, u32 pane);
void f_DllBattle_0005BB9C(u32 on);
void f_DllBattle_00064AAC(void* pane, u32, const void* color);
extern Unk_MenuShared data_DllBattle_00104BC8;
}

struct Unk_Menu {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14(void* layout, u32 pane, u32 value, u32 digits, u32 a, u32 b);
    virtual void v18();

    Unk_MenuClient* Client() const {
        if (client == 0) {
            f_DllBattle_000003A8(0, 0, 0);
        }
        return client;
    }

    u8 texts[8];
    void* heap;
    void* unk_10;
    u8 unk_14[4];
    void* unk_18;
    void* files;
    Unk_MenuClient* client;
    bool done;
    u8 unk_25[3];
    u32 first;
    u32 second;
    u32 third;
    u32 fourth;
    u8 unk_38[0x94];
    void* unk_CC;
    void* words;
};

#endif
