// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_0012FBDC.cpp
// file: src/main/unsorted/sub_0012FBDC__0x0012FBDC.cpp
// All struct, field and helper names are guesses; only the offsets are the game's.
#include "types.h"
#include "main/upstream/sub_0012FB7C.h"

//! 0x0012FBDC sub_0012FBDC
extern "C" void sub_0013EB2C(const Unk_Span* span, unsigned long long scale, u32 shift);
static Unk_Span Scale2(const signed long long& d) { Unk_Span r = Unk_Span(d * 1000000); return r; }

extern "C" void sub_0012FBDC(const Unk_Span* tick) {
    Unk_Span zero = Unk_Span(0); signed long long d = (*tick).value - zero.value;
    Unk_Span span = Scale2(d);
    sub_0013EB2C(&span, 0x112E0BE826D694B3ULL, 0x1A);
}

