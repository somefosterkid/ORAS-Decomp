//@flags: fpreg
//! 0x0034FFBC sub_main_0034FFBC
#include "types.h"
#include "proto/sub_main_004C9138.h"
#include "Unk_main_vtable_005DE89C.h"
#include "main/Unk_sub_004C9138_Arg0.h"



static __forceinline void Apply(u32 flags, u8 mask, Unk_sub_004C9138_Arg0* set, u32 id) {
  u8* entry = sub_main_004C9138(set, id);
  if (flags & mask) {
    entry[0xb4] = 0xff;
  } else {
    entry[0xb4] = 0x7f;
  }
}
//! 0x0034FFBC sub_main_0034FFBC
extern "C" void sub_main_0034FFBC(u32 flags, Unk_sub_004C9138_Arg0* set, const u32* table) {
  for (int i = 0; i < 6; i++) {
    Apply(flags, 1 << i, set, table[i]);
  }
}
