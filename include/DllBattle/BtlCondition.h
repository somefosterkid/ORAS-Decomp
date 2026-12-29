#ifndef INCLUDE_DLLBATTLE_BTLCONDITION_H
#define INCLUDE_DLLBATTLE_BTLCONDITION_H

#include "types.h"

// how long a condition lasts, packed in a word. A struct: the functions that make one return it by value, and
// a request's is stored before the fields after it.
struct Btl_Condition {
    union {
        u32 raw;
        f32 m_f;  // the same word as a float (sub_DllBattle_0004FBEC stores a float here)
        struct {
            u32 type : 3;    // 2: ends after some turns (0x000A8754 reads types 2 and 4 so)
            u32 turns : 6;
            u32 value : 16;  // 0x00077808 reads it
            u32 rest : 7;
        };
    };
};

#endif
