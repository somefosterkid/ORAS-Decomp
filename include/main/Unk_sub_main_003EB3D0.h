#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_003EB3D0_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_003EB3D0_H
#include "types.h"

struct Unk_3FBA_Mgr;

// returned by sub_main_0052B1FC (only the used slots are known)
class Unk_003EB3D0_ObjA {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u32 a1, u32 a2, u32 a3);
    virtual void vf7();
    virtual void vf8(u32 a1);
};

// returned by sub_main_0052B114 (only the used slot is known)
class Unk_003EB3D0_ObjB {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
};

// returned by sub_main_0012BA8C (only the used member is known)
struct Unk_003EB3D0_Global {
    u8 unk_0[0x2e];
    s8 m_2e;
};

struct Unk_003EB3D0_Field48 {
    u8 unk_0[0x174];
    void *m_174;
};

struct Unk_003EB3D0_Args {
    u8 unk_0[0x14];
    void *m_14;
    Unk_3FBA_Mgr *m_18;
    u8 unk_1c[0x2c];
    Unk_003EB3D0_Field48 *m_48;
};

struct Unk_003EB3D0_Work {
    u8 unk_0[0x1c];
    u8 m_1c;
    u8 unk_1d[0xb];
    u32 m_28;
    u32 m_2c;
};
#endif
