#ifndef UNK_MAIN_VTABLE_005DC6A4_H
#define UNK_MAIN_VTABLE_005DC6A4_H

#include "types.h"

// the object at +0x9c (guess)
struct Unk_main_vtable_005DC6A4_Child {
    u8 m_unk0[0x130];
    u8 m_state;     // +0x130
    u8 m_enabled;   // +0x131
    u8 m_unk132[0x72];
    void *m_target; // +0x1a4
};

class Unk_main_vtable_005DC6A4 {
public:
    virtual ~Unk_main_vtable_005DC6A4();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(bool state);

    u8 m_unk4[9];
    bool m_d;   // +0xd
    u8 m_e;   // +0xe
    bool m_f;   // +0xf
    u8 m_unk10[0x40];
    u8 m_50[0x4c];  // +0x50
    Unk_main_vtable_005DC6A4_Child *m_child;  // +0x9c
    u8 m_unka0[2];
    bool m_a2;  // +0xa2
};

#endif
