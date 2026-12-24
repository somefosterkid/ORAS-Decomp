#ifndef DLLCONTESTRESULT_UNK_DLLCONTESTRESULT_SCENES_0000198C_H
#define DLLCONTESTRESULT_UNK_DLLCONTESTRESULT_SCENES_0000198C_H
#include <stddef.h>
#include "types.h"

extern "C" void *sub_DllContestResult_00000190(u32 size, void *heap);
extern "C" void sub_DllContestResult_000001D8(void *dst, u32 size);

struct Unk_DllContestResult_Owner;

struct Unk_DllContestResult_Work_0000198C {
    u8 unk_0[0x190];
    void *m_190;
    u8 unk_194[0x880];
    u8 m_a14;
};

class Unk_DllContestResult_Scene {
public:
    Unk_DllContestResult_Scene() : m_4(0), m_8(0), m_c(0) {}
    static void *operator new(size_t size, void *heap) throw() { return sub_DllContestResult_00000190(size, heap); }
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_DllContestResult_Owner *m_4;
    u32 m_8;
    u8 m_c;
};

class Unk_DllContestResult_MainScene : public Unk_DllContestResult_Scene {
public:
    Unk_DllContestResult_MainScene() {}
    virtual void vf0();
};

struct Unk_DllContestResult_Pair {
    Unk_DllContestResult_Pair(s32 a, u32 b) : m_0(a), m_4(b) {}
    s32 m_0;
    u32 m_4;
};

class Unk_DllContestResult_SubScene {
public:
    Unk_DllContestResult_SubScene(Unk_DllContestResult_Work_0000198C *work, Unk_DllContestResult_Owner *owner)
        : m_4(work), m_8(work->m_190), m_c(owner), m_10(0), m_14(0), m_18(0), m_1c(0), m_20(0), m_24(0), m_28(0),
          m_2c(0), m_2d(0), m_30(2, 0), m_38(0) {
        sub_DllContestResult_000001D8(m_3c, sizeof(m_3c));
        m_cc = 0;
        m_d0 = 0;
        m_d4 = 0;
        m_d8 = 0;
        m_dc = 0;
        m_e0 = 0;
        m_e4 = -1;
        m_e8 = 0;
        m_ec = 0;
    }
    static void *operator new(size_t size, void *heap) throw() { return sub_DllContestResult_00000190(size, heap); }
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(u32 a1);
    Unk_DllContestResult_Work_0000198C *m_4;
    void *m_8;
    Unk_DllContestResult_Owner *m_c;
    u32 m_10;
    u32 m_14;
    u32 m_18;
    u32 m_1c;
    u32 m_20;
    u32 m_24;
    u32 m_28;
    u8 m_2c;
    u8 m_2d;
    Unk_DllContestResult_Pair m_30;
    u32 m_38;
    u8 m_3c[0x90];
    u32 m_cc;
    u32 m_d0;
    u32 m_d4;
    u32 m_d8;
    u32 m_dc;
    u32 m_e0;
    s32 m_e4;
    u32 m_e8;
    u32 m_ec;
};

struct Unk_DllContestResult_Owner {
    u8 unk_0[0x10];
    Unk_DllContestResult_MainScene *m_10;
    void *m_14;
    u8 unk_18[4];
    Unk_DllContestResult_Work_0000198C *m_1c;
    u8 unk_20[0xc];
    Unk_DllContestResult_SubScene *m_2c;
};
#endif
