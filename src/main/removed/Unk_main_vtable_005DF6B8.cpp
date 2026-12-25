// Setters of the picture writer that the linker inlined at every call and dropped: no address in the game.
// 0041392C: mov r1, r0; add r0, sp, #8; str r1, [r0, #0x30]   and   mov r1, #1; add r0, sp, #8; str r1, [r0, #0x3c]
#include "Unk_main_vtable_005DF6B8.h"

//!removed _ZN24Unk_main_vtable_005DF6B86SetRecEP18Unk_Rec16_00410DD8
void Unk_main_vtable_005DF6B8::SetRec(Unk_Rec16_00410DD8 *rec) { m_30 = rec; }

//!removed _ZN24Unk_main_vtable_005DF6B85Set3cEi
void Unk_main_vtable_005DF6B8::Set3c(s32 v) { m_3c = v; }
