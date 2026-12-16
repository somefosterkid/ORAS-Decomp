#include "DllContestCommon/Work.h"

//! DllContestCommon:0x0000038C _ZN25Unk_DllContestCommon_WorkC2EP18ContestCommonOwner
Unk_DllContestCommon_Work::Unk_DllContestCommon_Work(ContestCommonOwner* owner) {
    m_4 = 0;
    m_owner = owner;
    m_8 = 0;
    for (int i = 0; i < 6; i++) {
        m_18[i] = 0;
    }
    m_c = 0;
    m_10 = 0;
    m_14 = 0;
    Setup();
}

// 0x3D8 DIFFERS (register allocation: this/zero/i)
//  _ZN25Unk_DllContestCommon_WorkD2Ev
Unk_DllContestCommon_Work::~Unk_DllContestCommon_Work() {
    f_DllContestCommon_000001A8(m_8);
    m_8 = 0;
    f_DllContestCommon_000001A8(m_c);
    m_c = 0;
    f_DllContestCommon_000001A8(m_10);
    m_10 = 0;
    f_DllContestCommon_000001A8(m_14);
    m_14 = 0;
    for (u32 i = 0; i < 6; i++) {
        FreeSlot(i);
    }
}

void Unk_DllContestCommon_Work::FreeSlot(u32 i) {
    f_DllContestCommon_000001A8(m_18[i]);
    m_14 = 0;
}

// 0x1B0 DIFFERS (this/temp registers, needs more work)
//  _ZN25Unk_DllContestCommon_Work5SetupEv
void Unk_DllContestCommon_Work::Setup() {
    void* p = f_DllContestCommon_00000180(0x78, m_owner);
    if (p) {
        p = f_DllContestCommon_00000188(p, m_owner->vf13(), 0xF2, 1);
    }
    m_4 = (ContestCommonRes*)p;
    {
        void* t = f_DllContestCommon_00000190(m_4, 0);
        void* r = f_DllContestCommon_00000198(m_owner->vf13(), t);
        f_DllContestCommon_000001A0(m_4, 0, r);
        m_8 = r;
    }
    {
        void* t = f_DllContestCommon_00000190(m_4, 1);
        void* r = f_DllContestCommon_00000198(m_owner->vf13(), t);
        f_DllContestCommon_000001A0(m_4, 1, r);
        m_c = r;
    }
    {
        void* t = f_DllContestCommon_00000190(m_4, 2);
        void* r = f_DllContestCommon_00000198(m_owner->vf13(), t);
        f_DllContestCommon_000001A0(m_4, 2, r);
        m_10 = r;
    }
    {
        void* t = f_DllContestCommon_00000190(m_4, 3);
        void* r = f_DllContestCommon_00000198(m_owner->vf13(), t);
        f_DllContestCommon_000001A0(m_4, 3, r);
        m_14 = r;
    }
    const u32 keys[6] = {5, 6, 7, 8, 9, 10};
    for (u32 i = 0; i < 6; i++) {
        void* t = f_DllContestCommon_00000190(m_4, keys[i]);
        void* r = f_DllContestCommon_00000198(m_owner->vf13(), t);
        f_DllContestCommon_000001A0(m_4, keys[i], r);
        m_18[i] = r;
    }
    delete m_4;
    m_4 = 0;
}
