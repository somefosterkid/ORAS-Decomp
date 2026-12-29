#ifndef INCLUDE_DLLPSSRULESELECT_UPSTREAM_F_DLLPSSRULESELECT_00000724_CLASSES_H
#define INCLUDE_DLLPSSRULESELECT_UPSTREAM_F_DLLPSSRULESELECT_00000724_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllPssRuleSelect_00000724.cpp; names are guesses
#include "types.h"

struct Unk_Mode {
    u8 unk_0[0x1C];
    u8 unk_1C;
};

class Unk_StepView_f_DllPssRuleSelect_00000724 {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Close();
    virtual void Vf7();
    virtual void Draw();

    u8 unk_4[0x58];
    void* unk_5C;
    u8 unk_60[0x228];
    u32 unk_288;
};

struct Unk_Receive_f_DllPssRuleSelect_00000724 {
    u32 unk_0;
    Unk_StepView_f_DllPssRuleSelect_00000724* m_view;
    u32 m_heap[6];
    Unk_Mode* m_mode;
    u8 m_step;
    bool m_done;
};


#endif
