#ifndef UNK_TIME64_H
#define UNK_TIME64_H

#include "types.h"

// A 64-bit time value (zeroed by a constructor, loaded, converted); only the offsets are the game's.
struct Unk_Time64 {
    u32 m_lo;
    u32 m_hi;
};

void sub_001399F0(Unk_Time64* t);   // code.bin:001399F0, sets both words to 0
void sub_0012B724(Unk_Time64* t);   // code.bin:0012B724, loads the current value
void sub_0014EA9C(Unk_Time64* t);   // code.bin:0014EA9C, empty (the linker removes the call)
u32 sub_0012FBDC(Unk_Time64* t);    // code.bin:0012FBDC, converts the value
void sub_00126174(Unk_Time64* t);   // code.bin:00126174, bx lr: the destructor call the linker inlined

// A record: the top byte of the first word is a kind, the second word a converted time.
struct Unk_TimeStamp {
    u32 m_head;
    u32 m_time;
};

#endif
