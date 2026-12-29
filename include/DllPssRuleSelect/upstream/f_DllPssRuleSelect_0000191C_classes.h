#ifndef INCLUDE_DLLPSSRULESELECT_UPSTREAM_F_DLLPSSRULESELECT_0000191C_CLASSES_H
#define INCLUDE_DLLPSSRULESELECT_UPSTREAM_F_DLLPSSRULESELECT_0000191C_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllPssRuleSelect_0000191C.cpp; names are guesses
#include "types.h"

class Unk_Heap;
struct Unk_ScreenWork_f_DllPssRuleSelect_0000191C;
class t_DllPssRuleSelect_00001FEC {
public:
    t_DllPssRuleSelect_00001FEC(void* param, u32 a2, u32 a3, u32 a4, u32 a5, s8 a6);
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    u8 pad_4[0x278];
    Unk_ScreenWork_f_DllPssRuleSelect_0000191C* m_owner;
    u8 pad_280[0x14];
};

struct Unk_ScreenInfo_f_DllPssRuleSelect_0000191C {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u8 pad_C[0x18];
    s8 unk_24;
};

struct Unk_ScreenWork_f_DllPssRuleSelect_0000191C {
    u32 unk_0;
    t_DllPssRuleSelect_00001FEC* m_screen;
    u32 m_param;
    Unk_Heap* m_heap;
    u8 pad_10[0x10];
    Unk_ScreenInfo_f_DllPssRuleSelect_0000191C* m_info;
    bool m_ready;
    u32 unk_28;
};


#endif
