#ifndef INCLUDE_UNK_MAIN_003577FC_H
#define INCLUDE_UNK_MAIN_003577FC_H

#include "types.h"
#include "DllField/Unk_Rec20_DllField_00071C38.h"

// The object sub_main_004C8A18 returns and sub_main_003577FC writes a record into. The names are guesses, the
// offsets are the game's. GetRecord is out of line in the game's source: armlink inlined the call
// ("mov r0, r5; ldr r0, [r0, #0x34]") and dropped the body.
struct Unk_main_003577FC {
    u8 m_pad00[0x34];
    Unk_Out20_DllField_00071C38 *m_34;
    u8 m_pad38[0x4d - 0x38];
    u8 m_4d;
    Unk_Out20_DllField_00071C38 *GetRecord() const;
};

#endif
