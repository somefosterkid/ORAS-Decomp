//@flags: fpreg
//! 0x00362580 sub_00362580
#include "types.h"
#include "main/Unk_main_flow_00131FE0_A0.h"
#include "Unk_main_vtable_005DF24C.h"
#include "DllKawaigari/KgPair.h"
extern "C" s32 sub_main_0012DB70(s32, s32, s32, Unk_main_flow_00131FE0_A0 *, KgPair);
extern "C" void sub_00362580(Unk_main_vtable_005DF24C_Poly *self, s32 arg1, s32 arg2, Unk_main_flow_00131FE0_A0 *arg3, KgPair p) {
    sub_main_0012DB70(*(s32 *)((u8 *)self + 0x30), arg1, arg2, arg3, p);
}
