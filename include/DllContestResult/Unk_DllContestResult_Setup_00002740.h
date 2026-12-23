#ifndef INCLUDE_DLLCONTESTRESULT_SETUP_00002740_H
#define INCLUDE_DLLCONTESTRESULT_SETUP_00002740_H
#include "types.h"
#include "Vec3.h"
#include "DllContestResult/Unk_DllContestResultVtable_000046FC.h"

extern "C" u8 *sub_DllContestResult_00000190(u32 size, void *heap);

class Unk_DllContestResult_Heap {
public:
    virtual void vf0();
    virtual void vf1();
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
    virtual void *vf13();
};

struct Unk_DllContestResult_Source {
    u8 unk_0[0x1c];
    Unk_DllContestResult_Heap *m_1c;
    void *m_20;
    u8 unk_24[0x1e0 - 0x24];
    s32 m_1e0;
    s32 m_1e4;
    s32 m_1e8;
    u8 unk_1ec[0x2b8 - 0x1ec];
    void *m_2b8;
};

class Unk_DllContestResult_ResultMsg : public Unk_DllContestResultVtable_000046FC {
public:
    Unk_DllContestResult_Source *m_4;
    void *m_8;
    s32 m_c;
    s32 m_10;
    s32 m_14;

    Unk_DllContestResult_ResultMsg(Unk_DllContestResult_Source *src) : m_4(src), m_8(0), m_c(0), m_10(0), m_14(0)
    {
        m_c = src->m_1e8;
        m_10 = src->m_1e0;
        m_14 = src->m_1e4;
    }
    virtual void vf0();
    virtual void vf1();
    void *operator new(unsigned int size, Unk_DllContestResult_Heap *heap) throw()
    {
        return sub_DllContestResult_00000190(size, heap);
    }
};

struct Unk_DllContestResult_ArcStorage {
    u8 unk_0[0x78];
};

class Unk_DllContestResult_Arc {
public:
    virtual void vf0();
    virtual void vf1();
};

struct Unk_DllContestResult_WorkSub {
    u8 unk_0[0x9b8];
    s32 m_9b8;
};

struct Unk_DllContestResult_Work {
    u8 unk_0[0x6c];
    s32 m_6c;
    u8 unk_70[0x80 - 0x70];
    void *m_80;
    u8 unk_84[0x190 - 0x84];
    Unk_DllContestResult_WorkSub *m_190;
    u8 unk_194[0xa18 - 0x194];
    u32 m_a18;
};

struct Unk_DllContestResult_Model {
    u32 unk_0;
    s32 m_4;
    u32 m_8;
};

struct Unk_DllContestResult_ModelDesc {
    u8 unk_0[0x8];
    Vec3 m_8;
    f32 m_14;
    f32 m_18;
    Vec3 m_1c;
    u8 unk_28[0x3c - 0x28];
    u32 m_3c;
    u8 unk_40[0x4];
};

struct Unk_DllContestResult_AnimEntry {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
    s32 m_10;
};

struct Unk_DllContestResult_AnimData {
    s32 m_0[18];
    Unk_DllContestResult_AnimEntry m_48[12];
};
#endif
