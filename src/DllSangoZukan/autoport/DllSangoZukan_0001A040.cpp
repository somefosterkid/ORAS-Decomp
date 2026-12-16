//@flags: fpreg
//! DllSangoZukan:0x0001A040 sub_DllSangoZukan_0001A040
#include "types.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_0001A040_Arg0.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSangoZukan_000002E0(...);
extern "C" int sub_DllSangoZukan_000005D8(...);
extern "C" int sub_DllSangoZukan_00000640(...);
extern "C" undefined4 sub_DllSangoZukan_00000AA0(...);
extern "C" void sub_DllSangoZukan_00018F08(...);
extern "C" void sub_DllSangoZukan_0001A040(Unk_sub_DllSangoZukan_0001A040_Arg0 *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_30 [20];
  
  uVar1 = sub_DllSangoZukan_00000AA0(param_2,param_3);
  if (param_5 == 0) {
    iVar2 = sub_DllSangoZukan_000002E0(param_2,param_3);
    *(byte *)(iVar2 + 0xb7) = *(byte *)(iVar2 + 0xb7) & 0xfe | 1;
    uVar3 = sub_DllSangoZukan_000005D8
                      (param_1->m_18,
                       param_1->m_1C->m_30);
    sub_DllSangoZukan_00000640(auStack_30,uVar3,0xd);
    sub_DllSangoZukan_00018F08(uVar1,param_4,auStack_30);
    return;
  }
  if (param_5 != 1) {
    iVar2 = sub_DllSangoZukan_000002E0(param_2,param_3);
    *(byte *)(iVar2 + 0xb7) = *(byte *)(iVar2 + 0xb7) & 0xfe;
    return;
  }
  iVar2 = sub_DllSangoZukan_000002E0(param_2,param_3);
  *(byte *)(iVar2 + 0xb7) = *(byte *)(iVar2 + 0xb7) & 0xfe | 1;
  uVar3 = sub_DllSangoZukan_000005D8
                    (param_1->m_18,
                     param_1->m_1C->m_30);
  sub_DllSangoZukan_00000640(auStack_30,uVar3,0xe);
  sub_DllSangoZukan_00018F08(uVar1,param_4,auStack_30);
  return;
}

