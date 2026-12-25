//! 0x00457774 sub_main_00457774
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }
extern "C" int sub_main_0058EE66(int, int, int, int);
extern uint data_0045738E;
extern "C" void sub_main_00457774(u8 *param_1,undefined4 param_2,int param_3,int param_4)
{
  int sk_ffffffdc;
  short sVar1;
  undefined4 uVar2;
  uint uVar3;
  int ua_r4;
  uint ir_r12;
  char cVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  char cVar7;
  undefined4 in_cr0;
  undefined4 in_cr8;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_30;
  
  if (*(int *)(param_1 + 0x8c) == 0) {
    return;
  }
  *(short *)(param_4 >> 0x20) = (short)(param_4 >> 0x1f);
  uVar6 = 1;
  cVar7 = SBORROW4(param_3 << 0x16,param_3 << 0x16);
  uVar3 = (uint)data_0045738E;
  sVar1 = *(short *)(iStack_30 + ua_r4);
  *(char *)(iStack_30 + 0xd) = (char)data_0045738E;
  cVar4 = '\0';
  uVar5 = uVar3 == 0;
  *(uint *)(uVar3 * 2) = uVar3;
  uVar2 = coprocessor_movefromRt(4,5,1,in_cr0,in_cr8);
  *(undefined4 *)(iStack_3c + 4) = uVar2;
  if (!(bool)uVar5) {
    sub_main_0058EE66(uVar2,(int)sVar1,iStack_3c,uStack_38);
  }
  if ((bool)uVar5 || cVar4 != cVar7) {
    uVar6 = (uint)&sk_ffffffdc >> 0x1a <= ir_r12;
    uVar5 = ir_r12 == (uint)&sk_ffffffdc >> 0x1a;
  }
  if (!(bool)uVar6 || (bool)uVar5) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    for (;;) { }
  }
  if ((bool)uVar6 && !(bool)uVar5) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    for (;;) { }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  for (;;) { }
}

