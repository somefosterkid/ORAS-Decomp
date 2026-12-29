#ifndef INCLUDE_DLLSTATUS_UPSTREAM_F_DLLSTATUS_0000BDF0_H
#define INCLUDE_DLLSTATUS_UPSTREAM_F_DLLSTATUS_0000BDF0_H

// from lovinitvernon/oras-decomp (CC0), src/DllStatus/unsorted/f_DllStatus_0000BDF0.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_StatusMessage;
struct Unk_DllStatus_StatusProcess;

struct Unk_DllStatus_StatusPart {
    virtual ~Unk_DllStatus_StatusPart();
};

struct Unk_DllStatus_StatusList {
    virtual void Unk_v0();
    virtual ~Unk_DllStatus_StatusList();
};

struct Unk_DllStatus_StatusView {
    virtual void Unk_v0();
    virtual void Unk_v1();
    virtual void Unk_v2();
    virtual void Unk_v3();
    virtual void Unk_v4();
    virtual void Unk_v5();
    virtual void Release();
};

struct Unk_DllStatus_StatusShared {
    virtual ~Unk_DllStatus_StatusShared();
    u8 pad_4[0x5C];
    void* m_screen;
};

struct Unk_DllStatus_StatusProcess {
    u8 pad_0[4];
    u32 m_step;
    u8 pad_8[0x40];
    Unk_DllStatus_StatusPart* unk_48;
    Unk_DllStatus_StatusPart* unk_4C;
    Unk_DllStatus_StatusPart* unk_50;
    Unk_StatusMessage* m_message;
    Unk_DllStatus_StatusPart* unk_58;
    Unk_DllStatus_StatusPart* unk_5C;
    Unk_DllStatus_StatusPart* unk_60;
    Unk_DllStatus_StatusPart* unk_64;
    Unk_DllStatus_StatusShared* m_shared;
    Unk_DllStatus_StatusView* m_view;
    u8 pad_70[4];
    Unk_DllStatus_StatusPart* unk_74;
    Unk_DllStatus_StatusList* m_list;
};

struct Unk_DllStatus_Result {
    u32 m_done;
};

#endif
