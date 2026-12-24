#ifndef UNK_MAIN_PROFILEENTRYLIST_H
#define UNK_MAIN_PROFILEENTRYLIST_H
#include "types.h"

class Unk_main_vtable_005DCFC0;

struct Unk_main_ProfileEntryNode {
    Unk_main_ProfileEntryNode *m_next;
    Unk_main_ProfileEntryNode *m_prev;
};

class Unk_main_ProfileEntryBase {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual s32 vf7();
    u32 m_4;
    u32 m_8;
    u8 m_c[8];
    u8 m_14;
    u8 m_15;
};

class Unk_main_ProfileEntry : public Unk_main_ProfileEntryBase, public Unk_main_ProfileEntryNode {
public:
    u8 m_20;
    u8 m_21;
};

struct Unk_main_ProfileEntryList {
    u32 m_0;
    Unk_main_ProfileEntryNode m_end;

    Unk_main_ProfileEntryNode *Begin() { return m_end.m_next; }
    Unk_main_ProfileEntryNode *End() { return &m_end; }
};

struct Unk_main_ProfileEntryOwner {
    u8 m_0[0x10];
    u8 m_10;
    u8 m_11[0x27];
    Unk_main_ProfileEntryList *m_38;
};

class Unk_main_ProfileEntryView {
public:
    u8 m_0[0x5c];
    void *m_5c;
    u8 m_60[0x1c];
    Unk_main_ProfileEntryOwner *m_7c;
    void *m_80;
    void *m_84;
    Unk_main_ProfileEntry *m_88;
    u8 m_8c[0x1008];
    Unk_main_vtable_005DCFC0 *m_1094;
    u32 m_1098;
    s32 m_109c;
};

#endif
