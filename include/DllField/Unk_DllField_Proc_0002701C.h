#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_PROC_0002701C_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_PROC_0002701C_H
#include "types.h"
#include "CroSceneTypes.h"

// what the process object at +0x4 leads to: +0x60, +0x1C, +0x1E4
struct Unk_DllField_PcResult_0002701C {
    s32 m_0;
    u8 unk_4[0x14 - 0x4];
    u8 m_14;
    s8 m_15;
};
struct Unk_DllField_PcSlot_0002701C {
    u8 unk_0[0x1E4];
    Unk_DllField_PcResult_0002701C *m_1e4;
};
struct Unk_DllField_PcWork_0002701C {
    u8 unk_0[0x1C];
    Unk_DllField_PcSlot_0002701C *m_1c;
};
struct Unk_DllField_PcSys_0002701C {
    u8 unk_0[0x60];
    Unk_DllField_PcWork_0002701C *m_60;
};
// the object of sub_DllField_0002701C
struct Unk_DllField_Proc_0002701C {
    CroSceneOwner *m_0;
    Unk_DllField_PcSys_0002701C *m_4;
    u8 unk_8[0xC - 0x8];
    void *m_c;
    s32 m_10;
    s8 m_14;
};
#endif
