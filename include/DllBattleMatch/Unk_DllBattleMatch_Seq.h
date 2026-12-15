#ifndef DLLBATTLEMATCH_UNK_DLLBATTLEMATCH_SEQ_H
#define DLLBATTLEMATCH_UNK_DLLBATTLEMATCH_SEQ_H

#include "types.h"

// Unknown sequence-step object of the battle match module. Only the offsets
// below are the game's; names are guesses. Each step class is a separate
// type in the game, they share this layout in our source.
void f_DllBattleMatch_0000F3B0(void* target, u32 v); // module-local

// Owner at +0x14 of the step objects (guessed): a worker with a flag and a target.
struct Unk_DllBattleMatch_SeqProc {
    u8 m_unk_00[0xA8];
    void* m_a8;
    u8 m_unk_AC[8];
    void* m_b4;
    u8 m_unk_B8[0xC];
    u8 m_c4;
    u8 m_c5;
    u8 m_unk_C6[6];
    void* m_cc;
    u8 m_d0;
};
void sub_00355F38(void* target, u32 flag); // code.bin:00355F38

class Unk_DllBattleMatch_Seq {
public:
    void SetDefaultCursor1A();
    void SetDefaultCursor2F();
    void SetMode7();
    void SetIfZero(u8 v);
    void SetMode4A(u8 v);
    void SetMode60(u8 v);
    void Step_150B4();
    void Step_17D24();
    void Step_B89C();
    void Step_B8CC();
    void Step_136EC();
    void Step_A8F4();
    void Step_10304();
    bool Step_1141C();
    bool Step_18C08();
    bool Step_18C28();

    u8 m_unk_00[0x14];
    Unk_DllBattleMatch_SeqProc* m_proc14; // +0x14
    u8 m_unk_18[0x20];
    u32 m_state38; // +0x38
    u8 m_flag3C;   // +0x3C
    u8 m_unk_3D[0xB];
    u8 m_cursor48; // +0x48
    u8 m_kind49;   // +0x49
    u8 m_mode4A;   // +0x4A
    u8 m_unk_4B[0xD];
    void* m_target58; // +0x58
    void* m_target5C; // +0x5C
    u8 m_mode60;   // +0x60
};

#endif
