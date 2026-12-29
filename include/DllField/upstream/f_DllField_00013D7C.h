#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_00013D7C_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_00013D7C_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_00013D7C.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_DllField_Mode {
    u8 unk_0[0x1c];
    u8 unk_1C;
};

class Unk_DllField_StepView {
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
    u8 unk_60[0x2c];
    u32 unk_8C;
    u8 unk_90[2];
    bool unk_92;
};

struct Unk_DllField_Receive {
    u32 unk_0;
    Unk_DllField_StepView* m_view;
    u32 m_heap[6];
    Unk_DllField_Mode* m_mode;
    u8 m_step;
    bool m_done;
};

#endif
