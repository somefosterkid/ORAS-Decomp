#ifndef UNK_MAIN_VTABLE_005DB498_H
#define UNK_MAIN_VTABLE_005DB498_H

#include "types.h"

class Unk_main_vtable_005DB498;

// Visitor passed to vf4; only slot 15 (takes the node) is seen used.
class Unk_main_Visitor005DB498 {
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
    virtual void vf13();
    virtual void vf14();
    virtual void vf15(Unk_main_vtable_005DB498 *node);
};

struct Unk_main_PtrVec005DB498 {
    u8 unk_0[8];
    Unk_main_vtable_005DB498 **m_begin;
    Unk_main_vtable_005DB498 **m_end;
};

// A node that forwards to a parent (m_c) and owns an array of child nodes (m_18..m_1c).
class Unk_main_vtable_005DB498 {
public:
    virtual u32 vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(Unk_main_Visitor005DB498 *v);
    virtual void vf5();
    virtual u32 vf6();
    virtual u32 vf7();
    virtual void vf8();
    virtual void vf9(u32 a1);

    void *m_4;  // +0x4, classgrow: game access sites
    u8 unk_8[0x4];
    Unk_main_vtable_005DB498 *m_c;
    Unk_main_PtrVec005DB498 m_10;
    u8 unk_20[0x10];
    s8 m_30;
    u8 unk_31[7];
    u32 m_38;
    u8 unk_3C[0x34];  // typeinfer: highest offset the code touches
};

struct Unk_Mtx34;
const Unk_Mtx34* sub_0017A428();

#endif
