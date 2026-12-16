#ifndef INCLUDE_UNK_F_DLLNUTS_00004CCC_ARG0_H
#define INCLUDE_UNK_F_DLLNUTS_00004CCC_ARG0_H

#include "types.h"

// Object driven by a three-table state machine: m_9e is the current state, m_9f the requested one.
class Unk_f_DllNuts_00004CCC_Arg0 {
public:
    typedef void (Unk_f_DllNuts_00004CCC_Arg0::*Enter)();
    typedef u8 (Unk_f_DllNuts_00004CCC_Arg0::*Update)(u32 arg);
    typedef void (Unk_f_DllNuts_00004CCC_Arg0::*Leave)();

    void f_DllNuts_00004CCC(u32 arg);

    u8 unk_0[0x9e];
    u8 m_9e;  // +0x9e current state
    u8 m_9f;  // +0x9f requested state
};

extern const Unk_f_DllNuts_00004CCC_Arg0::Enter data_DllNuts_00010C6C[];
extern const Unk_f_DllNuts_00004CCC_Arg0::Update data_DllNuts_00010C8C[];
extern const Unk_f_DllNuts_00004CCC_Arg0::Leave data_DllNuts_00010CAC[];

#endif
