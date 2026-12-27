#ifndef INCLUDE_DLLHOLOGRAMMAIL_UPSTREAM_SWITCHSTEPS_H
#define INCLUDE_DLLHOLOGRAMMAIL_UPSTREAM_SWITCHSTEPS_H

// from lovinitvernon/oras-decomp (CC0), src/DllHologramMail/unsorted/SwitchSteps.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_DllHologramMail_Mail {
    u8 pad_0[0x5c];
    void* unk_5C;
    u8 pad_60[0x28];
    void* unk_88;
    void* unk_8C;
    void* unk_90;
    u8 pad_94[0x15];
    u8 unk_A9;
    u8 pad_AA[0x2];
    void* unk_AC;
};

struct Unk_DllHologramMail_MailWork {
    u8 pad_0[0x88];
    Unk_DllHologramMail_Mail* unk_88;
};

struct Unk_DllHologramMail_MailStep {
    u8 pad_0[0x8];
    Unk_DllHologramMail_MailWork* unk_8;
    u8 pad_C[0x4];
    u8 unk_10;
    u8 unk_11;
};

struct Unk_DllHologramMail_MailMain {
    u8 pad_0[0x8304];
    void* unk_8304;
    u8 pad_8308[0x4];
    Unk_DllHologramMail_MailWork* unk_830C;
    u8 pad_8310[0x4];
    u8 unk_8314;
};

#endif
