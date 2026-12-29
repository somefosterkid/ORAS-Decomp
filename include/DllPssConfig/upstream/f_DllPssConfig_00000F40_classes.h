#ifndef INCLUDE_DLLPSSCONFIG_UPSTREAM_F_DLLPSSCONFIG_00000F40_CLASSES_H
#define INCLUDE_DLLPSSCONFIG_UPSTREAM_F_DLLPSSCONFIG_00000F40_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllPssConfig_00000F40.cpp; names are guesses
#include "types.h"

class Unk_Heap;
struct Unk_ScreenWork;
class t_DllPssConfig_00001744 {
public:
    t_DllPssConfig_00001744(void* param, u32 a2, u32 a3, u32 a4);
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    u8 pad_4[0x78];
    Unk_ScreenWork* m_owner;
    u8 pad_80[0x8];
};

struct Unk_ScreenInfo {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
};

struct Unk_ScreenWork {
    u32 unk_0;
    u32 unk_4;
    t_DllPssConfig_00001744* m_screen;
    u32 m_param;
    Unk_Heap* m_heap;
    u8 pad_14[0x10];
    Unk_ScreenInfo* m_info;
    bool m_ready;
    void* unk_2C;
};


#endif
