#pragma once
#include "types.h"

// Object handed to sub_001790B8 after its s16 at 0x20 is set (guessed).
struct Unk_main_001790B8 {
    u8 m_unk00[0x20];
    s16 m_20;
    // out of line in src/main/removed/: armlink inlined the call ('strh r1, [r0, #0x20]') and dropped the body
    void SetM20(s16 v);
};
