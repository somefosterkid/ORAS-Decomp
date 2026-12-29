#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_000336DC_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_000336DC_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_000336DC.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllBattle_000336DC__DllBattle_0x000336DC.cpp
#include "types.h"
// Adds one more model to the battle scene's list. Names are guesses; only the offsets are the game's.
extern "C" void* f_DllBattle_000001E8(u32 size, void* heap);
class t_DllBattle_00063B34 {
public:
    t_DllBattle_00063B34(void* scene, u32 index);
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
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
    virtual void Show(bool on);
    static void* operator new(__typeof__(sizeof(0)) size, void* heap) { return f_DllBattle_000001E8(size, heap); }
    void SetShown(u8 on) { m_shown = on; }
    u8 unk_4[0xF0];
    void* m_model;
    u8 unk_F8[0x40];
    u8 m_shown;
    u8 unk_139[0x27];
};
struct Unk_DllBattle_ViewCore { void* heap; u8 unk_4[0xCD]; bool dressed; u8 unk_D2[0xFE]; void* scene; };
struct Unk_DllBattle_View_f_DllBattle_000336DC { u8 unk_0[0x1C]; Unk_DllBattle_ViewCore core; };
struct Unk_DllBattle_ModelSlot { bool IsUsed() const { return used; } void SetUsed(u8 on) { used = on; } u32 id; bool used; u8 unk_5[3]; t_DllBattle_00063B34* model; u32 state; u8 unk_10[0x14]; };
struct Unk_DllBattle_ModelFlags { u8 unk_0[0x24]; u8 lit; u8 toon; u8 hidden; };
struct Unk_DllBattle_ModelList {
    u8 unk_0[0xB0];
    Unk_DllBattle_View_f_DllBattle_000336DC* view;
    Unk_DllBattle_ModelSlot* slots;
    void* setup;
    s8 firstKind;
    u8 unk_BD[3];
    void* first;
    s8 secondKind;
    u8 unk_C5[3];
    void* second;
    u8 unk_CC[8];
    u32 kind;
    s32 count;
    u8 unk_DC[0x124];
    Unk_DllBattle_ModelFlags flags;
};

#endif
