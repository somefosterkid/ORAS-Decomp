#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_000AB448_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_000AB448_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_000AB448.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllBattle_000AB448__DllBattle_0x000AB448.cpp
#include "types.h"
#include "DllBattle/upstream/PanelSpeech.h"
#include "DllBattle/upstream/SelectViews.h"
// The steps of a page where the player picks a pokemon or an item in battle. All names are guesses.
class Unk_DllBattle_PickScene {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9();
    virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13(); virtual void vf14();
    virtual void vf15(); virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19();
    virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23(); virtual void vf24();
    virtual void vf25(); virtual void vf26(); virtual void vf27(); virtual void vf28(); virtual void vf29();
    virtual void vf30(); virtual void vf31(); virtual void vf32(); virtual void vf33(); virtual void vf34();
    virtual void vf35(); virtual void vf36(); virtual void vf37(); virtual void vf38(); virtual void vf39();
    virtual void vf40(); virtual void vf41(); virtual void vf42(); virtual void vf43(); virtual void vf44();
    virtual void vf45(); virtual void vf46(); virtual void vf47(); virtual void vf48(); virtual void vf49();
    virtual void vf50(); virtual void vf51(); virtual void vf52(); virtual void vf53(); virtual void vf54();
    virtual void vf55(); virtual void vf56(); virtual void vf57(); virtual void vf58(); virtual void vf59();
    virtual void vf60(); virtual void vf61(); virtual void vf62(); virtual void vf63(); virtual void vf64();
    virtual void vf65(); virtual void vf66(); virtual void vf67(); virtual void vf68(); virtual void vf69();
    virtual void vf70(); virtual void vf71(); virtual void vf72(); virtual void vf73(); virtual void vf74();
    virtual void vf75(); virtual void vf76(); virtual void vf77(); virtual void vf78(); virtual void vf79();
    virtual void vf80(); virtual void vf81(); virtual void vf82(); virtual void vf83(); virtual void vf84();
    virtual void vf85(); virtual void vf86(); virtual void vf87(); virtual void vf88(); virtual void vf89();
    virtual void vf90();
    virtual u8 GetKind();
};
struct Unk_DllBattle_PickSetup {
    void* m_party;
    u8 m_kind;
    u8 m_slot;
};
struct Unk_DllBattle_PickArgs {
    u8 m_page;
    u8 m_kind;
};
struct Unk_DllBattle_PickRows {
    u32 m_rows[4];
};
struct Unk_DllBattle_PickLast {
    u8 m_index;
    u8 pad_1[3];
    u32 m_page;
};
struct Unk_DllBattle_PickPages {
    u32 unk_0;
    Unk_DllBattle_PickScene* m_scene;
    void* unk_8;
    Unk_DllBattle_PickSetup m_setup;
    u8 m_state;
    u8 m_last;
    u8 pad_16[2];
    void* m_current;
    void* m_first;
    u8 pad_20[0x11];
    u8 m_index;
    u8 pad_32[2];
    Unk_DllBattle_PickRows m_rows;
    u8 pad_44[8];
    u32 unk_4C;
    u8 unk_50;
    u8 unk_51;
    u8 m_result;
    u8 pad_53;
};
struct Unk_DllBattle_Picker {
    u8 pad_0[8];
    u8 m_isFree;
    u8 pad_9[0x33];
    u32 m_step;
    u8 m_slot;
    u8 m_result;
    u8 pad_42[0xA];
    u8 m_party[6];
    u8 m_kind;
    u8 pad_53[0x29];
    Unk_SelectView* m_views[3];
    u32 unk_88;
    u8 pad_8C[7];
    u8 unk_93;
    u8 pad_94[0x144];
    Unk_DllBattle_PickPages m_pages;
    Unk_DllBattle_PickSetup m_setup;
};

#endif
