//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_0046F76C.cpp
// file: src/main/unsorted/sub_0046F76C__0x0046F76C.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
struct Unk_Flow;
struct Unk_EventFactor;

//! 0x0046F76C sub_0046F76C
extern "C" u32 sub_0012FE30(void* me);
extern "C" void sub_0046F3B4(void* me, u32 a, u32 b);
extern "C" void sub_0046F43C(void* me, u32 a, u32 b, u32 c, u32 d, u32 e);
extern "C" void sub_0046F2DC(void* me, u32 a, u32 b);
extern "C" void sub_00168D68(void* me, u32 a);
extern "C" void sub_0012FE04(void* me, u32 state);
extern "C" u32 sub_0033A2A0();
static void Clear(u32 none, u32 on, void* me) { sub_0046F43C(me, none, none, none, none, on); }
extern "C" void sub_0046F76C(void* me, u32 a1, u32 a2, u32 a3) {
    u32 state = sub_0012FE30(me);
    sub_0046F3B4(me, a2, 0);
    Clear(0, 1, me);
    sub_0046F2DC(me, a1, a3);
    sub_00168D68(me, sub_0033A2A0());
    sub_0012FE04(me, state);
}
