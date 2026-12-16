//! 0x0013B4B4 sub_main_0013B4B4
#include "types.h"
#include "main/sub_main_001493A8.h"
#include "main/sub_main_00149540.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" int sub_main_001492DC(void *a0, void *a1);


extern "C" void sub_main_0013B4B4(void)
{
  u8 auStack_18 [4];
  u8 auStack_14 [4];
  u8 auStack_10 [4];
  u8 auStack_c [4];
  u8 auStack_8 [4];
  
  sub_main_00149540(auStack_18,auStack_14);
  sub_main_001492DC(auStack_10,auStack_c);
  sub_main_001493A8(auStack_8);
  return;
}

