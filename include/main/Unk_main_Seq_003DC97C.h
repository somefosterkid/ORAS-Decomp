#ifndef INCLUDE_MAIN_UNK_MAIN_SEQ_003DC97C_H
#define INCLUDE_MAIN_UNK_MAIN_SEQ_003DC97C_H
#include "types.h"
struct Unk_DllBattle_Obj8;
// the object code.bin 0x003DC97C steps through its states (names are guesses)
struct Unk_main_SeqOwner_003DC97C {
    u8 pad_00[0x14];
    s32 m_14;
};
struct Unk_main_Seq_003DC97C {
    u8 pad_00[0x1c];
    Unk_main_SeqOwner_003DC97C *m_owner;
    s32 m_state;
    u8 pad_24[0x10];
    s32 m_34;
    u8 pad_38[4];
    Unk_DllBattle_Obj8 *m_3c;
};
#endif
