#ifndef INCLUDE_DLLBATTLE_UPSTREAM_MENULINES_H
#define INCLUDE_DLLBATTLE_UPSTREAM_MENULINES_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/MenuLines.cpp: the classes of that file; names are guesses
#include "DllBattle/upstream/BattleTypes.h"

struct Unk_DllBattle_TextFiles;
struct Unk_DllBattle_Source;
struct Unk_DllBattle_Box_MenuLines;
struct Unk_DllBattle_MoveMenu;
struct Unk_DllBattle_CommandMenu;

struct Unk_DllBattle_TextFiles {
    u32 w0;
    u32 file;
    void* words;
    u32 wC;
    u32 id;
};

struct Unk_DllBattle_Source {
    virtual void v00();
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
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void* v40();
};

struct Unk_DllBattle_Box_MenuLines {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10(void* a);
};

struct Unk_DllBattle_MoveMenu {
    u8 unk_0[0x4];
    u8 tools[0x1c];
    Unk_DllBattle_Source* source;
    u8 unk_24[0xB0];
    u32 waza;
    u8 unk_D8[0x4];
    const Unk_DllBattle_PokeParam* who;
    u8 unk_E0[0x8];
    void* pane;
    u8 unk_EC[0xC];
    Unk_DllBattle_Box_MenuLines* box;
};

struct Unk_DllBattle_CommandMenu {
    u8 unk_0[0x4];
    u8 tools[0x1c];
    u8 unk_20[0xB4];
    const Unk_DllBattle_PokeParam* who;
    const Unk_DllBattle_PokeParam* next;
    u8 what;
    u8 unk_DD[0xB];
    void* pane;
    u8 unk_EC[0xC];
    Unk_DllBattle_Box_MenuLines* box;
};

#endif
