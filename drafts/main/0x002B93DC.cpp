//! 0x002B93DC sub_main_002B93DC
#include "types.h"
#include "Unk_main_vtable_005DADA0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined1 * sub_main_002B95D4(...);
extern "C" int sub_main_002BA21C(...);
extern int data_005B056C;
//! 0x002B93DC sub_main_002B93DC
extern "C" undefined4 sub_main_002B93DC(Unk_main_vtable_005DADA0 *param_1,int *param_2,int param_3,int param_4, byte *param_5,int *param_6)
{
  int *param_6_c = param_6;
  
  
  s8 k23 = 1;
  
  
  uint uVar2;
  uint uVar1;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar7;
  
  iVar7 = param_1->m_2c + 0x400;
  short *psVar6;
  if (param_1->m_1a == 0) {
    int* p_data_005B037861 = &data_005B056C;
    sub_main_002B95D4(param_1,param_2,param_3,param_4,param_5,&(*p_data_005B037861),0);
  }
  uVar1 = (**(code **)(*param_6_c + 0x24))(param_6_c);
  if (((uVar1 < 2) || (0x4000 < (int)uVar1)) ||
     (uVar2 = (**(code **)(*param_6_c + 0x2c))(param_6_c,param_1->m_24,uVar1), uVar2 != uVar1)) {
    return 0xd820ebec;
  }
  psVar6 = (short *)param_1->m_24;
  if (*psVar6 != -0x101) {
    return 0xf820ebf0;
  }
  iVar4 = k23;
  iVar3 = k23;
  if (2 < uVar1) {
    do {
      if (!(psVar6[iVar4] != 10)) {
        iVar5 = iVar4 + 1;
        if ((iVar4 = sub_main_002BA21C(iVar7,psVar6 + iVar3,(iVar5 - iVar3) + -1)) != 0) {
          sub_main_002B95D4(param_1,param_2,param_3,param_4,param_5,iVar7,1);
        }
        iVar3 = iVar5;
      } else {
        iVar5 = iVar4;
        if (psVar6[iVar4] == 0) {
          return 0xf820ebf0;
        }
      }
      iVar4 = iVar5 + 1;
    } while ((uint)(iVar4 * 2) < uVar1);
    if (iVar5 == iVar3) {
      return 0;
    }
  }
  if ((iVar3 = sub_main_002BA21C(iVar7,psVar6 + iVar3,iVar4 - iVar3)) != 0) {
    
    sub_main_002B95D4(param_1,param_2,param_3,param_4,param_5,iVar7,1);
  }
  return 0;
}

