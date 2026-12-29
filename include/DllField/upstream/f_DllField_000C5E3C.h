#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000C5E3C_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000C5E3C_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000C5E3C.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_DllField_ReportSaveHigh {
    u8 pad_100[0xae8];
    u32 unk_AE8;
};

struct Unk_DllField_ReportSave {
    u8 pad_0[0xc];
    u32 unk_C;
    u8 pad_10[0x4];
    u32 unk_14;
    u8 pad_18[0x100 - 0x18];
    Unk_DllField_ReportSaveHigh* unk_100;
    u8 pad_104[0x17c - 0x104];
    u32 unk_17C;
};

struct Unk_DllField_ReportParam {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u8 pad_C[0x11 - 0xc];
    u8 unk_11;
    u8 pad_12[0x16 - 0x12];
    u8 unk_16;
};

class Unk_DllField_ReportProc {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void* heap);
};

struct Unk_DllField_FieldReport {
    void* vtbl;
    u8 pad_4[0x24 - 0x4];
    Unk_DllField_ReportSave* unk_24;
    Unk_DllField_ReportParam* unk_28;
    Unk_DllField_ReportProc* unk_2C;
};

#endif
