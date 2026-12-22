//! DllKawaigari:0x0004100C sub_DllKawaigari_0004100C
#include "types.h"
#include "DllKawaigari/sub_DllKawaigari_00000220.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u8 *sub_DllKawaigari_00000248(u32, u32);
extern "C" int sub_DllKawaigari_00000C18(u32 *);
extern u32 **data_0010CD64[];
extern u32 data_000E1038[4];
//! DllKawaigari:0x0004100C sub_DllKawaigari_0004100C
static inline void TwinHeld(u32 ** puVar4, int v, int n)
{
  int v_t51 = v;
  int v_c66 = v_t51;
  { u32 i = 0; if (i < n) do {
    u32 i_t3 = i;
    u8 *p = sub_DllKawaigari_00000248(puVar4[0xe][3], data_000E1038[i_t3]);
    i++; p[0xb7] = p[0xb7] & 0xfe | v_c66; } while (i < n); }
}
extern "C" u32 sub_DllKawaigari_0004100C(void)
{
  int iVar2;
  u32 **puVar4;
  puVar4 = (u32 **)data_0010CD64[0x12][0xb];
  TwinHeld(puVar4, 1, 4);
  iVar2 = sub_DllKawaigari_00000C18(puVar4[0]);
  if (iVar2 != 0) {
    sub_DllKawaigari_00000220(puVar4[0x12],0,1);
  }
  return 1;
}
