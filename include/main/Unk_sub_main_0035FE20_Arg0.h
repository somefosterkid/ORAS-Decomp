#ifndef INCLUDE_UNK_SUB_MAIN_0035FE20_ARG0_H
#define INCLUDE_UNK_SUB_MAIN_0035FE20_ARG0_H

#include "types.h"
#include "Unk_Deletable.h"
#include "main/Unk_sub_001EEEE0_Arg0.h"

struct Unk_sub_0041EC48_Arg0;
// one of the owner's 20 rows
struct Unk_sub_main_0035FE20_Entry {
    u8 unk_0[0xc];
    u8 m_c;  // state
    u8 m_d;  // kind
    u8 unk_e[6];
};

// The owner object of 0x0035FE20: only the offsets are the game's, the names are guesses.
class Unk_sub_main_0035FE20_Arg0 {
public:
    u8 unk_0[0x28];
    u8 **m_28;
    u8 unk_2c[4];
    void *m_30;  // the archive
    u8 unk_34[4];
    void *m_38;
    void *m_3c;
    Unk_Deletable *m_40;
    Unk_sub_0041EC48_Arg0 *m_44;
    Unk_sub_main_0035FE20_Entry m_48[20];
    u16 m_1d8;
    u16 m_1da;
    u16 m_1dc;
    u16 m_1de;
    Unk_sub_001EEEE0_Entry m_1e0;
};

#endif
