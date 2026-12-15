#pragma once
#include "types.h"

// A contest helper's working set: the owner it was made for and ten allocations. Names are guesses.
struct ContestCommonOwner {
    virtual ~ContestCommonOwner();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void* vf13();
};

// the resource table the work set fills in
struct ContestCommonRes {
    virtual ~ContestCommonRes();
};

void* f_DllContestCommon_00000180(u32 size, ContestCommonOwner* owner);
ContestCommonRes* f_DllContestCommon_00000188(void* p, void* a, u32 b, u32 c);
void* f_DllContestCommon_00000190(ContestCommonRes* res, u32 key);
void* f_DllContestCommon_00000198(void* a, void* b);
void f_DllContestCommon_000001A0(ContestCommonRes* res, u32 key, void* value);

void f_DllContestCommon_000001A8(void* allocation);

struct Unk_DllContestCommon_Work {
    Unk_DllContestCommon_Work(ContestCommonOwner* owner);
    ~Unk_DllContestCommon_Work();
    void Setup();
    void FreeSlot(u32 i);
    ContestCommonOwner* m_owner;
    ContestCommonRes* m_4;
    void* m_8;
    void* m_C;
    void* m_10;
    void* m_14;
    void* m_18[6];
};
