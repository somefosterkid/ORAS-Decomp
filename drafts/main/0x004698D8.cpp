//@flags: fpreg
//! 0x004698D8 sub_main_004698D8
#include "types.h"
#include "main/Unk_main_EventRequest.h"
struct Unk_main_vtable_005DE8D4;
extern "C" __softfp void sub_main_0046973C(s32 a0, s32 a1, Unk_main_vtable_005DE8D4 *mon, s32 a3, f32 a4, s32 a5);
extern "C" u32 sub_main_003B63DC(Unk_main_EventPlayer *p, u32 id);
extern "C" __softfp void sub_main_004698D8(s32 a0, s32 a1, Unk_main_EventPlayer *party, s32 a3, f32 a4) {
    for (u32 i = 0; i < party->Get18(); i++) {
        sub_main_0046973C(a0, a1, reinterpret_cast<Unk_main_vtable_005DE8D4 *>(sub_main_003B63DC(party, i)), a3, a4, 0);
    }
}
