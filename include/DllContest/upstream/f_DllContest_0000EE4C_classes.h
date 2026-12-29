#ifndef INCLUDE_DLLCONTEST_UPSTREAM_F_DLLCONTEST_0000EE4C_CLASSES_H
#define INCLUDE_DLLCONTEST_UPSTREAM_F_DLLCONTEST_0000EE4C_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllContest_0000EE4C.cpp; names are guesses
#include "types.h"

extern "C" {
void f_DllContest_000001A0(void* memory);
}
class t_DllContest_000005E8 {
public:
    ~t_DllContest_000005E8();
    static void operator delete(void* memory) { f_DllContest_000001A0(memory); }
};

class t_DllContest_000005F0 {
public:
    ~t_DllContest_000005F0();
    static void operator delete(void* memory) { f_DllContest_000001A0(memory); }
};

class t_DllContest_000005F8 {
public:
    ~t_DllContest_000005F8();
    static void operator delete(void* memory) { f_DllContest_000001A0(memory); }
};

class Unk_Owned {
public:
    virtual ~Unk_Owned();
};

class Unk_Scene_f_DllContest_0000EE4C {
public:
    virtual void v0();
    virtual ~Unk_Scene_f_DllContest_0000EE4C();
};

struct Unk_Contest {
    u8 pad_0[0x30];
    void* models[4];
    u8 pad_40[0x61];
    bool quit;
};

// btl::BattleViewSystem, called after its destructor
class t_DllContest_00000608 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual ~t_DllContest_00000608();
    u8 pad_4[0xCAC];
};

namespace contest {
class Viewer : public t_DllContest_00000608 {
public:
    virtual void v0();
    virtual ~Viewer();
    void ResetForms();
    t_DllContest_000005F0* m_parties[2];
    t_DllContest_000005E8* m_members[5];
    u8 pad_CCC[4];
    void* m_unk_CD0;
    void* m_unk_CD4;
    Unk_Owned* m_unk_CD8;
    Unk_Owned* m_unk_CDC;
    t_DllContest_000005F8* m_unk_CE0;
    u8 pad_CE4[0xC];
    Unk_Scene_f_DllContest_0000EE4C* m_scene;
    Unk_Contest* m_contest;
};

}

#endif
