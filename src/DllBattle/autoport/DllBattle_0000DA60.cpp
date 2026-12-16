//! DllBattle:0x0000DA60 sub_DllBattle_0000DA60
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_0000DA60_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" void sub_DllBattle_0003EE2C(...);
extern "C" int sub_DllBattle_00045784(...);
extern "C" int sub_DllBattle_00051104(...);
extern "C" void sub_DllBattle_000788E8(...);
extern "C" int sub_DllBattle_0007B274(...);
extern "C" undefined4 sub_DllBattle_0000DA60(Unk_sub_DllBattle_0000DA60_Arg0 *param_1, int *param_2, uint *param_3)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *param_2;
  switch (iVar1) {
  case 0:
      {
    switch(*param_3 & 0xff) {
    case 1:
      uVar2 = 0x5c;
      break;
    case 2:
      uVar2 = 0x5d;
      break;
    case 4:
      uVar2 = 0x5e;
      break;
    case 3:
      uVar2 = 0x5f;
      break;
    case 5:
      uVar2 = 0x10e;
      break;
    case 6:
      uVar2 = 0x110;
      break;
    case 7:
      uVar2 = 0x112;
      break;
    default:
      sub_DllBattle_000003A8(0, 0, 0);
      return 1;
    }
    sub_DllBattle_000788E8(param_1->m_c8,uVar2,0);
    *param_2 = *param_2 + 1;
      }
      break;
  case 1:
      {
    iVar1 = sub_DllBattle_0007B274(param_1->m_c8);
    if (iVar1 != 0) {
      sub_DllBattle_0003EE2C(param_1->m_c8,0);
      *param_2 = *param_2 + 1;
    }
      }
      break;
  case 2:
      {
    if ((iVar1 = sub_DllBattle_00045784(param_1->m_c8), iVar1 != 0)) {
    iVar1 = param_1->m_40;
    *(undefined1 *)(iVar1 + 1) = 0;
    *(undefined4 *)(iVar1 + 4) = 0;
    if (*(int *)(iVar1 + 0xc) != 0) {
      sub_DllBattle_00051104();
      *(undefined4 *)(iVar1 + 0xc) = 0;
    }
    return 1;
  }
      }
      break;
  }
  return 0;
}

