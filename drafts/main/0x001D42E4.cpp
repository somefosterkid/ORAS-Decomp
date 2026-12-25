//! 0x001D42E4 sub_main_001D42E4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00133218(...);
extern "C" undefined4 * sub_main_0015EBE0(...);
extern "C" void sub_main_001C9E48(...);
extern "C" uint sub_main_001C9EA0(...);
extern "C" undefined8 sub_main_00300CDC(...);
extern u32 data_001D440C[];
extern char data_001D4410[];
extern int data_001D4414;
#include "InlineCopy.h"
extern "C" undefined4 sub_main_001D42E4(uint *param_1,undefined4 *param_2,uint param_3)
{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  
  pcVar1 = data_001D4410;
  if ((*data_001D440C == '\0') && (*data_001D4410 != '\0')) {
    sub_main_00133218(data_001D4414,0);
    *pcVar1 = '\0';
  }
  if ((param_1 != (uint *)0x0 && param_2 != (undefined4 *)0x0) && ((int)param_3 <= (int)param_1[1]))
  {
    if ((int)*param_1 <= (int)param_3) {
      uVar3 = param_3 + 0x20 & 0xffffffe0;
      if ((uVar2 = sub_main_001C9EA0(uVar3 << 4)) == 0) {
        return 0;
      }
      sub_main_00300CDC(uVar2,param_1[2],*param_1 << 4);
      sub_main_0015EBE0(uVar2 + *param_1 * 0x10,(uVar3 - *param_1) * 0x10);
      sub_main_001C9E48(param_1[2]);
      *param_1 = uVar3;
      param_1[2] = uVar2;
    }
    *(undefined4 *)(param_1[2] + param_3 * 0x10) = *param_2;
    *(undefined4 *)(param_1[2] + param_3 * 0x10 + 4) = param_2[1];
    *(undefined4 *)(param_1[2] + param_3 * 0x10 + 8) = param_2[2];
    *(undefined4 *)(param_1[2] + param_3 * 0x10 + 0xc) = param_2[3];
    if (param_1[1] == param_3) {
      param_1[1] = param_1[1] + 1;
    }
    return 1;
  }
  return 0;
}

