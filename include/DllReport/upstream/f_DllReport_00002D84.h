#ifndef INCLUDE_DLLREPORT_UPSTREAM_F_DLLREPORT_00002D84_H
#define INCLUDE_DLLREPORT_UPSTREAM_F_DLLREPORT_00002D84_H

// from lovinitvernon/oras-decomp (CC0), src/DllReport/unsorted/f_DllReport_00002D84.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllReport_00002D84__DllReport_0x00002D84.cpp
#include "types.h"

// Every name is a guess: only the offsets and the calls are the game's.
struct Unk_DllReport_ReportView {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void Update();
    virtual void Draw();
};

struct Unk_DllReport_ReportParam {
    u8 pad_0[0x15];
    bool done;
};

struct Unk_DllReport_ReportState {
    Unk_DllReport_ReportParam* param;
    u32 step;
};

struct Unk_DllReport_ReportWork {
    u8 pad_0[0x38];
    Unk_DllReport_ReportView* view;
    void* m_3C;
    void* m_40;
    u32 unk_44;
    Unk_DllReport_ReportState state;
    u8 pad_50[0x21];
    bool m_71;
};

struct Unk_DllReport_ReportProc {
    u8 pad_0[0x20];
    Unk_DllReport_ReportWork* work;
};

typedef u32 (Unk_DllReport_ReportWork::*Unk_ReportStep)();

struct Unk_DllReport_Date {
    long long time;
};

#endif
