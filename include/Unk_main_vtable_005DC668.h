#ifndef UNK_MAIN_VTABLE_005DC668_H
#define UNK_MAIN_VTABLE_005DC668_H

#include "types.h"

// a node of the owner's intrusive list (guess)
struct Unk_main_vtable_005DC668_Node {
    u8 m_unk0[0x131];
    u8 m_active;  // +0x131
    u8 m_unk132[0x76];
    Unk_main_vtable_005DC668_Node *m_next;  // +0x1a8
};

class Unk_main_vtable_005DC668 {
public:
    virtual ~Unk_main_vtable_005DC668();
    static void operator delete(void *p);  // the global deallocator (the D0's tail call)
    virtual void vf2() = 0;

    u8 m_unk4;
    u8 m_flag;  // +0x5
    u8 m_unk6[0x12a];
    Unk_main_vtable_005DC668_Node *m_head;  // +0x130

    void sub_00333174();
};

#endif
