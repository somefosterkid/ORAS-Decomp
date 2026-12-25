//! 0x0023FB38 sub_main_0023FB38
#include "types.h"
struct Unk_StreamBuf;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001797F0(Unk_StreamBuf *b, u32 data, u32 len, u32 flag);
extern "C" int sub_main_00222E24(u8 *,u8 *param_2,u8 *,u8 *,undefined1 *param_5);
extern "C" uint sub_main_002251AC(u8 *, u8 *, undefined4 *);
extern u8 data_0023FC9C[];
extern undefined4 data_0023FCA0;
extern "C" uint sub_main_0023FB38(u8 *param_1,u8 *param_2,u8 *param_3,u8 *param_4)
{
  int iVar1;
  int iVar2;
  uint uStack_60;
  char acStack_4c [4];
  undefined4 uStack_48;
  int iStack_44; u8 *iStack_44_p;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar1 = *(int *)(data_0023FC9C + 0xa8);
  if ((*(char *)(iVar1 + 4) == '\x01') &&
     (*(short *)(iVar1 + 0x4e) == *(short *)(param_4 + 6) &&
      *(int *)(iVar1 + 0x50) == *(int *)(param_4 + 8))) {
    return 1;
  }
  uStack_60 = 1;
  iStack_44_p = param_1 + 0xa4;
  acStack_4c[0] = '\0';
  iVar1 = 0;
  if (*(char *)(param_2 + 0x38) != '\0') {
    if (*(uint *)(param_3 + 0x10) < 3) goto LAB_0023fa5c;
    iVar2 = *(uint *)(param_3 + 0x10) - 2;
    sub_main_001797F0((Unk_StreamBuf *)param_3,*(int *)(param_3 + 0x18) + *(int *)(param_3 + 0xc) + 2,iVar2,0);
    *(int *)(param_3 + 0x10) = iVar2;
  }
  do {
    iVar2 = sub_main_00222E24(param_2,iStack_44_p,param_4,param_3,(undefined1 *)acStack_4c);
    if (iVar2 == 0) break;
    iVar1 = iVar1 + 1;
    *(ushort *)(iVar2 + 0x86) = *(ushort *)(param_2 + 0xe) << 8 | *(ushort *)(param_2 + 0xe) >> 8;
    (**(code **)(*(int *)(param_1 + 0x1d4) + 0xc))((int *)(param_1 + 0x1d4),iVar2,1);
  } while (*(int *)(param_3 + 0x10) != 0);
LAB_0023fa5c:
  if ((acStack_4c[0] == '\0' && iVar1 == 0) && (*(int *)(param_3 + 0x10) != 0)) {
    uStack_48 = data_0023FCA0;
    iStack_44 = *(undefined4 *)(param_4 + 4);
    uStack_40 = *(undefined4 *)(param_4 + 8);
    uStack_3c = *(undefined4 *)(param_4 + 0xc);
    uStack_38 = *(undefined4 *)(param_4 + 0x10);
    uStack_34 = *(undefined4 *)(param_4 + 0x14);
    uStack_30 = *(undefined4 *)(param_4 + 0x18);
    uStack_2c = *(undefined4 *)(param_4 + 0x1c);
    uStack_60 = sub_main_002251AC(param_1,param_3,&uStack_48);
    uStack_60 = uStack_60 ^ 1;
  }
  return uStack_60;
}

