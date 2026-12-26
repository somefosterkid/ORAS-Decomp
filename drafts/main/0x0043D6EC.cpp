//! 0x0043D6EC sub_main_0043D6EC
#include "types.h"
#include "main/Unk_sub_004EAAF0_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint _Z12sub_0014E380v(...);
extern "C" int sub_main_00200DC4(int);
extern "C" undefined4 sub_main_0044212C(...);
extern "C" uint sub_main_004EAAF0(Unk_sub_004EAAF0_Arg0 *);
static __forceinline u8 Bit(u32 x) { return (x & 0x10000000) >> 28; }
//! 0x0043D6EC sub_main_0043D6EC
extern "C" undefined4 sub_main_0043D6EC(u8 *param_1)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  Unk_sub_004EAAF0_Arg0 *pArg;
  
  uVar1 = _Z12sub_0014E380v();
  piVar5 = *(int **)(uVar1 + 0x1c);
  iVar2 = *piVar5;
  pArg = (Unk_sub_004EAAF0_Arg0 *)(iVar2 + 0x129a0);
  iVar3 = sub_main_00200DC4(iVar2);
  if ((((iVar3 == 0) &&
       (uVar1 = sub_main_004EAAF0(pArg), uVar1 == 0)) &&
      ((*(byte *)(param_1 + 0xc3) == '\x03' || (*(byte *)(param_1 + 0xc3) == '\0')))) &&
     !Bit(*(uint *)(param_1 + 0x50))) {
    {
        undefined4 auStack_20 [4];
        undefined4 uPad;
        int h = piVar5[0x69];
        undefined4 w0 = *(undefined4 *)((param_1 + 0x44) + 0x0);
        undefined4 w1 = *(undefined4 *)((param_1 + 0x44) + 0x4);
        undefined4 w2 = *(undefined4 *)((param_1 + 0x44) + 0x8);
        undefined4 w1_t24 = w1;
        auStack_20[2] = w1_t24;
        auStack_20[3] = w2;
        auStack_20[0] = w0;
        auStack_20[1] = uPad;
        uVar4 = sub_main_0044212C(h, auStack_20, 0);
    }
    return uVar4;
  }
  return 0;
}
