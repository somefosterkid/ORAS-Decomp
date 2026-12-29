#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_00003B24_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_00003B24_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_00003B24.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/_ZN3app7capture6ViewerD2Ev.cpp
#include "types.h"
extern "C" void* f_DllBattle_000001E8(u32 size, void* heap);
#include "DllBattle/upstream/f_DllBattle_000022F8.h"

// The classes have the game's names where the game gives them; fields and other types are guesses.

void f_DllBattle_0007C6F8(u8* a0);
extern "C" {
void f_DllBattle_00000370(void* a0);
void f_DllBattle_00000378(void* a0);
void f_DllBattle_00000380(void* a0);
}

// a part whose destructor is in code.bin, through the veneer 0x1C0
struct t_DllBattle_000001C0_f_DllBattle_00003B24 {
    ~t_DllBattle_000001C0_f_DllBattle_00003B24();
    u32 word;
};
struct Unk_DllBattle_Owned_f_DllBattle_00003B24 {
    virtual ~Unk_DllBattle_Owned_f_DllBattle_00003B24();
};
// a part with one virtual function before its destructor
struct Unk_DllBattle_Owned2 {
    virtual void v0();
    virtual ~Unk_DllBattle_Owned2();
};


namespace app {
namespace capture {
class Viewer : public t_DllBattle_0004BEC0 {
public:
    virtual ~Viewer();
    Unk_DllBattle_Owned2* m_layoutA;              // +0xCB0
    Unk_DllBattle_Owned2* m_layoutB;              // +0xCB4
    t_DllBattle_00002E80* m_listA;      // +0xCB8
    t_DllBattle_00002E80* m_listB;      // +0xCBC
    t_DllBattle_00002E80* m_menuA;      // +0xCC0
    t_DllBattle_00002E80* m_menuB;      // +0xCC4
    u8 unk_CC8[0x220];
    Unk_DllBattle_Owned_f_DllBattle_00003B24* m_EE8;                   // +0xEE8
    Unk_DllBattle_Owned_f_DllBattle_00003B24* m_EEC;                   // +0xEEC
    Unk_DllBattle_Owned_f_DllBattle_00003B24* m_EF0;                   // +0xEF0
    Unk_DllBattle_Owned_f_DllBattle_00003B24* m_EF4;                   // +0xEF4
    Unk_DllBattle_Owned_f_DllBattle_00003B24* m_EF8;                   // +0xEF8
    Unk_DllBattle_Owned_f_DllBattle_00003B24* m_EFC;                   // +0xEFC
    Unk_DllBattle_Owned_f_DllBattle_00003B24* m_F00;                   // +0xF00
    Unk_DllBattle_Owned_f_DllBattle_00003B24* m_F04;                   // +0xF04
    Unk_DllBattle_Owned_f_DllBattle_00003B24* m_F08;                   // +0xF08
    t_DllBattle_000001C0_f_DllBattle_00003B24* m_F0C;        // +0xF0C
    t_DllBattle_00002E80 m_F10;         // +0xF10
    u32 unk_F14[3];
    Viewer() {}
    static void* operator new(__typeof__(sizeof(0)) size, void* heap) { return f_DllBattle_000001E8(size, heap); }
};

class Main;

class Scene {
public:
    Scene() : m_main(0), m_step(0), m_value(0), m_value10(0) {}
    virtual ~Scene();
    Main* m_main;   // +4
    u32 m_step;          // +8
    u32 m_value;         // +0xC
    u32 m_value10;       // +0x10
};

class InitScene : public Scene {
public:
    virtual ~InitScene();
    bool f_DllBattle_00003D6C();
};

class MainScene : public Scene {
public:
    MainScene() {}
    virtual ~MainScene();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    static void* operator new(__typeof__(sizeof(0)) size, void* heap) { return f_DllBattle_000001E8(size, heap); }
};

class Main {
public:
    u8 unk_0[8];
    Viewer* m_view;           // +0x8
    Scene* m_scene;           // +0xC
    Scene* m_next;            // +0x10
    u32 m_value14;            // +0x14
    u8 m_owned[4];            // +0x18
    void* m_heap;             // +0x1C
    u32 m_value20;            // +0x20
};

}
}

#endif
