#ifndef MAIN_UNK_LISTENERSET_H
#define MAIN_UNK_LISTENERSET_H

#include "types.h"

// a polymorphic listener; the slots used by the flag dispatch below
class Unk_ListenerObj {
public:
    virtual ~Unk_ListenerObj();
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
    virtual void vf15();
    virtual void vf16();
    virtual int vf17();
};

struct Unk_ListenerNode {
    Unk_ListenerObj *m_0;
    u8 pad_4[0x10];
    Unk_ListenerNode *m_14;
};

struct Unk_ListenerHead {
    u8 pad_0[0xc];
    u8 m_c[0x14];
    Unk_ListenerNode *m_20;
};

struct Unk_ListenerSlot {
    u8 pad_0[0x18];
    Unk_ListenerHead *m_18;
    u8 pad_1c[4];
};

struct Unk_ListenerSet {
    u8 pad_0[0x24];
    Unk_ListenerSlot *m_24;
};

#endif
