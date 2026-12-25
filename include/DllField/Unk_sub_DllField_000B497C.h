#ifndef INCLUDE_DLLFIELD_UNK_SUB_DLLFIELD_000B497C_H
#define INCLUDE_DLLFIELD_UNK_SUB_DLLFIELD_000B497C_H

#include "types.h"
#include "DllField/Unk_DllField_FmPmnFlow.h"

// What DllField 0x000B497C reads from its argument (names are guesses).
struct Unk_sub_DllField_000B497C_Result {
    u8 unk_0[0x18];
    u32 m_18;  // the chosen unit
    u8 m_1c;   // the choice, 1..8
};

// The object the Proc keeps at +0x24, as this function calls it.
struct Unk_sub_DllField_000B497C_Listener {
    virtual void vf0();
    virtual void vf1(u32 unit, s32 a2);
};

struct Unk_sub_DllField_000B497C {
    u8 unk_0[0x14];
    void *m_14;
    Unk_DllField_PmnEvent *m_18;
    u8 unk_1c[0xc];
    Unk_sub_DllField_000B497C_Result *m_28;
    u8 unk_2c[0xc];
    Unk_DllField_PmnProc *m_38;
};

#endif
