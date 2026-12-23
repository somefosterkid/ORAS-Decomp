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

class Unk_main_vtable_005DC79C;  // SequenceSoundPlayer

// what the sequence parser keeps per track
struct Unk_main_vtable_005DC668_Param {
    const u8 *m_base;      // +0x0
    const u8 *m_current;   // +0x4, the next byte of the sequence data
    u8 m_cmpFlag;          // +0x8, result of the last compare command
    u8 m_noteWaitFlag;     // +0x9
    s8 m_tieFlag;          // +0xa
    u8 m_unkB[0x53];
    u8 m_muteFlag;         // +0x5e
    u8 m_unk5F;
    s32 m_wait;            // +0x60
    u8 m_noteFinishWait;   // +0x64
    u8 m_unk65[0x73];
    s8 m_transpose;        // +0xd8
    u8 m_unkD9[0x37];
};

class Unk_main_vtable_005DC668 {
public:
    Unk_main_vtable_005DC668();  // code.bin:003338D4
    virtual ~Unk_main_vtable_005DC668();
    virtual void vf2(u32 a1) = 0;

    u8 m_4;
    u8 m_flag;  // +0x5
    u8 m_unk6[0x16];
    Unk_main_vtable_005DC668_Param m_param;  // +0x1c
    Unk_main_vtable_005DC79C *m_player;      // +0x12c
    Unk_main_vtable_005DC668_Node *m_head;  // +0x130

    void sub_00333174();
};

#endif
