#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_STEPEA4C4_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_STEPEA4C4_H

#include "types.h"
#include "DllField/Unk_DllField_Misc3.h"

// The class whose second base (at +8) has the step override of DllField:0x000EA4C4 (a this-8 thunk with the body
// taken in), the same shape as Unk_DllField_Step3C. Names are guesses: only the offsets are the game's.
struct Unk_DllField_StepEA4C4_Base0 {
    virtual void vf0();
    Unk_DllField_Sink *m_04;
};

struct Unk_DllField_StepEA4C4_Iface8 {
    virtual int Step();
};

class Unk_DllField_StepEA4C4 : public Unk_DllField_StepEA4C4_Base0, public Unk_DllField_StepEA4C4_Iface8 {
public:
    u8 unk_0C[4];
    Unk_DllField_Mid8 *m_10;
    u8 unk_14[0x28];
    void *m_3c;
    int m_40;
    u8 unk_44[0x1c];
    u8 m_60;
    virtual int Step();
};

#endif
