// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_004CF2E4.cpp
// file: src/main/unsorted/sub_004CF2E4__0x004CF2E4.cpp
// All struct, field and helper names are guesses; only the offsets are the game's.
#include "types.h"
#include "main/upstream/sub_0012FB7C.h"

//! 0x004CF2E4 sub_004CF2E4
extern "C" void sub_0013EB2C(const Unk_Span* span, unsigned long long scale, u32 shift);
static Unk_Span Scale2(const signed long long& d) { Unk_Span r = Unk_Span(d * 1000000); return r; }

extern "C" void sub_004CF2E4(const Unk_Span* tick) {
    Unk_Span zero = Unk_Span(0); signed long long d = (*tick).value - zero.value;
    Unk_Span span = Scale2(d);
    sub_0013EB2C(&span, 0x431BDE82D7B634DBULL, 0x12);
}

