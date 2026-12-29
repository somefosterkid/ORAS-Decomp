#ifndef INCLUDE_DLLPSSCONFIG_UPSTREAM_F_DLLPSSCONFIG_00000414_CLASSES_H
#define INCLUDE_DLLPSSCONFIG_UPSTREAM_F_DLLPSSCONFIG_00000414_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllPssConfig_00000414.cpp; names are guesses
#include "types.h"

struct Unk_SaveData_f_DllPssConfig_00000414 { u8 pad_0[0x129A0]; u8 m_profile[4]; };

struct Unk_Game_f_DllPssConfig_00000414 { Unk_SaveData_f_DllPssConfig_00000414* m_save; };

struct Unk_ConfigInfo {
    u8 pad_0[0x1C];
    Unk_Game_f_DllPssConfig_00000414* m_game;
    u8 pad_20[4];
    void* m_views;
};

struct Unk_ConfigParent { u8 pad_0[0x14]; Unk_ConfigInfo* m_info; };

struct Unk_ConfigLayout { u8 pad_0[0x28]; void* unk_28; };

struct Unk_ConfigWindow {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(Unk_ConfigParent*);
};

struct Unk_WindowSetup {
    u32 unk_0;
    void* unk_4;
    void* unk_8;
    void* unk_C;
    u8 unk_10;
    u8 pad_11[0x17];
    u32 unk_28;
};

struct Unk_ConfigSystem {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u32);
    u8 pad_4[4];
    void* m_view;
    u8 pad_C[4];
    void* m_heap;
    void* m_pageHeap;
    u8 pad_18[0xC];
    void** unk_24;
    u8 m_step;
    u8 pad_29[7];
    Unk_ConfigWindow* m_window;
    u8 pad_34[4];
    Unk_WindowSetup m_setup;
    u8 pad_64[0xC];
    Unk_ConfigParent* m_parent;
};


#endif
