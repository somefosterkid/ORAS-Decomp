#ifndef INCLUDE_DLLHOLOGRAMMAIL_UPSTREAM_F_DLLHOLOGRAMMAIL_00007F00_H
#define INCLUDE_DLLHOLOGRAMMAIL_UPSTREAM_F_DLLHOLOGRAMMAIL_00007F00_H

// from lovinitvernon/oras-decomp (CC0), src/DllHologramMail/unsorted/f_DllHologramMail_00007F00.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_DllHologramMail_Net {
    virtual ~Unk_DllHologramMail_Net();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void Close(void* a1);
    u8 pad_4[0xC];
    void* memory;
};

struct Unk_DllHologramMail_MailView {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual ~Unk_DllHologramMail_MailView();
    u8 pad_4[8];
    struct Unk_MailState {
        u8 pad_0[0x90];
        u32 unk_90;
    }* state;
    u32 unk_10;
    void* unk_14;
    void* unk_18;
    Unk_DllHologramMail_Net* unk_1C;
};

struct Unk_DllHologramMail_MailProc {
    u8 pad_0[0x4C];
    Unk_DllHologramMail_MailView* view;
};

#endif
