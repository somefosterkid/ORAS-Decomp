#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_000022F8_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_000022F8_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_000022F8.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/_ZN3app14travelPokeDemo11trpk_ViewerD2Ev.cpp
#include "types.h"

// The classes have the game's names where the game gives them; fields and other types are guesses.

void f_DllBattle_0007C6F8(u8* a0);
extern "C" void f_DllBattle_000A744C();

// a part whose destructor only returns (the folded empty function at 0x2E80)
struct t_DllBattle_00002E80 {
    t_DllBattle_00002E80();
    ~t_DllBattle_00002E80();
    u32 word;
};
// a part whose destructor is in code.bin, through the veneers 0x1C0 and 0x1C8
struct t_DllBattle_000001C0 {
    ~t_DllBattle_000001C0();
    u32 word;
};
struct t_DllBattle_000001C8 {
    t_DllBattle_000001C8();
    ~t_DllBattle_000001C8();
    u32 word;
};
struct Unk_DllBattle_Owned_f_DllBattle_000022F8 {
    virtual ~Unk_DllBattle_Owned_f_DllBattle_000022F8();
};

class Unk_DllBattle_Model_f_DllBattle_000027F0;
struct Unk_DllBattle_Words {
    u8 unk_0[0x50];
    void* unk_50;
};
extern "C" void* f_DllBattle_000001E8(u32 size, void* heap);

// btl::BattleViewSystem, named by the address of its destructor
class t_DllBattle_0004BEC0 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
        t_DllBattle_0004BEC0();
    virtual ~t_DllBattle_0004BEC0();
    virtual void Setup(void* heap, u32 a);    // slot 10, app::capture::Viewer
    virtual bool v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void Setup(void* heap, u32 a, u32 b);
    u8 unk_4[0xD4];
    u32 m_effect;           // +0xD8
    u8 unk_DC[0x28];
    Unk_DllBattle_Model_f_DllBattle_000027F0* m_model;     // +0x104
    u8 unk_108[0x88];
    void* m_window;         // +0x190
    u8 unk_194[0xB18];
    void* m_owner;          // +0xCAC
};

namespace app {
namespace travelPokeDemo {
class trpk_Viewer : public t_DllBattle_0004BEC0 {
public:
    virtual ~trpk_Viewer();
    u32 unk_CB0;
    u32 unk_CB4;
    t_DllBattle_00002E80* m_listA;      // +0xCB8
    t_DllBattle_00002E80* m_listB;      // +0xCBC
    u32 unk_CC0;
    t_DllBattle_00002E80* m_single;     // +0xCC4
    t_DllBattle_00002E80* m_parts[6];   // +0xCC8
    u32 unk_CE0[3];
    Unk_DllBattle_Owned_f_DllBattle_000022F8* m_ownedA[4];             // +0xCEC
    Unk_DllBattle_Owned_f_DllBattle_000022F8* m_ownedB[2];             // +0xCFC
    t_DllBattle_000001C0* m_other;      // +0xD04
    t_DllBattle_00002E80 m_partC;       // +0xD08
    u32 unk_D0C[3];
    t_DllBattle_000001C8 m_partD;       // +0xD18
    u32 unk_D1C[7];
    Unk_DllBattle_Words* unk_D38;       // +0xD38
    u32 unk_D3C;
    trpk_Viewer() {}
    static void* operator new(__typeof__(sizeof(0)) size, void* heap) { return f_DllBattle_000001E8(size, heap); }
};

class trpk_Main;
class trpk_Scene {
public:
    trpk_Scene() : m_main(0), m_step(0), m_count(0) {}
    virtual ~trpk_Scene();
    trpk_Main* m_main;   // +4
    u32 m_step;          // +8
    s32 m_count;         // +0xC
};
class trpk_InitScene : public trpk_Scene {
public:
    virtual ~trpk_InitScene();
    bool f_DllBattle_00002678();
};
class trpk_MainScene : public trpk_Scene {
public:
    trpk_MainScene() {}
    virtual ~trpk_MainScene();
    virtual void v2();
    virtual u32 vf3();
    virtual void v4();
    virtual void v5();
    static void* operator new(__typeof__(sizeof(0)) size, void* heap) { return f_DllBattle_000001E8(size, heap); }
};
class trpk_Main {
public:
    u8 unk_0[8];
    trpk_Viewer* m_view;      // +0x8
    u32 m_valueC;             // +0xC
    trpk_Scene* m_scene;      // +0x10
    trpk_Scene* m_next;       // +0x14
    bool m_isDone;            // +0x18
    bool m_isClosing;         // +0x19
    u8 unk_1A[2];
    u8 m_owned[4];            // +0x1C
    void* m_heap;             // +0x20
    u32 m_value24;            // +0x24
    u8 unk_28[0x10];
    void* m_keys;             // +0x38
    void* m_touch;            // +0x3C
};
}
}

#endif
