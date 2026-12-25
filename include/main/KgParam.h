#ifndef INCLUDE_MAIN_KGPARAM_H
#define INCLUDE_MAIN_KGPARAM_H

#include "types.h"

struct Unk_main_KgParam_90 {
    u8 unk_0[0x34];
    s32 m_34;
};
// slot 6 (+0x18) answers whether the object is usable
struct Unk_main_KgParam_84 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual s32 vf6();
};
class KgParam {
public:
    u8 unk_0[0x48];
    KgParam *m_48;
    u8 unk_4c[0x38];
    Unk_main_KgParam_84 *m_84;
    u8 unk_88[8];
    Unk_main_KgParam_90 *m_90;
    u8 unk_94[4];
    s32 m_98;
    s32 m_9c;
};

#endif
