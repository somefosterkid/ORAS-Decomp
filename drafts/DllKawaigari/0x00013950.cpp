//@flags: fpregO2
//! DllKawaigari:0x00013950 sub_DllKawaigari_00013950
#include "types.h"
#include "InlineCopy.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllKawaigari_0001387C(void);
extern "C" int sub_DllKawaigari_00013C44(...);
extern int * data_0010CD50[5];
extern int data_00062C34[];
//! DllKawaigari:0x00013950 sub_DllKawaigari_00013950
extern "C" void sub_DllKawaigari_00013950(undefined4 *param_1,int param_2)
{
  int **piVar1;
  int *piVar3;
  int iVar5;
  int iVar6;
  int *base;
  int *elem;
  int *p0;
  int iVar7;
  
  piVar1 = data_0010CD50;
  int **piVar1_s = piVar1;
  base = data_00062C34;
  iVar6 = base[1];
  piVar1[0][0] = param_2;
  piVar1[1][0] = param_2;
  piVar1[2][0] = param_2;
  piVar1[3][0] = param_2;
  piVar3 = piVar1[4];
  piVar3[0] = param_2;
  piVar1[0][0x4e6] = param_2 + 0x34;
  piVar1[1][0x4e6] = param_2 + 0x1d0;
  piVar1[2][0x4e6] = param_2 + 0x36c;
  piVar1[3][0x4e6] = param_2 + 0x508;
  piVar3[0x4e6] = param_2 + 0x6a4;
  sub_DllKawaigari_0001387C();
  iVar5 = 0;
  if (0 < iVar6) {
    do {
      elem = base + 2 + iVar5 * 14;
      elem[13] = -1;
      p0 = piVar1_s[0];
      p0[0x13a0 / 4] = param_1[3];
      p0[0x13ac / 4] = param_1[2];
      p0[0x13a4 / 4] = param_1[0];
      p0[0x13a8 / 4] = param_1[1];
      p0[0x13b0 / 4] = elem[5];
      p0[0x13b4 / 4] = elem[6];
      p0[0x13b8 / 4] = elem[7];
      p0[0x13bc / 4] = elem[8];
      int * * piVar1_s_t40 = piVar1_s;
      iVar7 = sub_DllKawaigari_00013C44(p0, piVar1_s_t40[1], piVar1_s_t40[2], piVar1_s_t40[3], piVar1_s_t40[4]);
      if (iVar7 == -3) {
        elem[13] = iVar7;
      }
      else {
        elem[13] = piVar1_s[0][0x139c / 4];
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar6);
  }
  return;
}
