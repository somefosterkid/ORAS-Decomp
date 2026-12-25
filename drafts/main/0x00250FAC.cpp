//@flags: O2
//! 0x00250FAC sub_main_00250FAC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00163EB4(...);
extern "C" int * sub_main_00173464(...);
extern "C" int sub_main_001797E4(...);
extern "C" void sub_main_00242638(...);
extern "C" undefined4 sub_main_004AF24C(...);
extern "C" undefined4 sub_main_0052B818(int param_1,uint *param_2);
extern int data_00612A40;
extern "C" void sub_main_00250FAC(u8 *param_1,u8 *param_2)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  
  if (*(ushort *)(param_2 + 0x32) == *(ushort *)(param_1 + 0x32)) {
    uint uStack_44;
    int iStack_48;
    int iStack_4c;
    iVar4 = *(int *)(param_2 + 0x14);
    sub_main_0052B818(*(undefined4 *)(param_2 + 0x34),&uStack_44);
    puVar2 = ((undefined4 *)&data_00612A40);
    iStack_4c = *(int *)(iVar4 + 0x88);
    if ((uint)(*(int *)(iVar4 + 0x8c) - iStack_4c) < uStack_44) {
      iStack_4c = 0;
      iStack_48 = 0;
    }
    else {
      iStack_48 = uStack_44 + iStack_4c;
      *(int *)(iVar4 + 0x88) = iStack_48;
      if ((code *)*puVar2 == (code *)0x0) {
        uStack_38 = 0;
      }
      else {
        uStack_38 = (*(code *)*puVar2)();
      }
      sub_main_00242638(auStack_18,iVar4,0,&uStack_38);
    }
    uVar1 = sub_main_004AF24C(param_2);
    sub_main_001797E4(uVar1,&iStack_4c,4);
    sub_main_001797E4(uVar1,&iStack_48,4);
    uStack_3c = ((undefined4)0x60001);
    puVar2 = (undefined4 *)sub_main_00173464(auStack_24,&uStack_3c);
    uStack_30 = *puVar2;
    uStack_2c = puVar2[1];
    uStack_28 = puVar2[2];
    sub_main_00163EB4(param_2 + 0x40,&iStack_48);
    return;
  }
  else {
    uint uStack_44;
    int iStack_48;
    int iStack_4c;
    uStack_38 = (undefined8)(((u64)uStack_38 & ~(0xFFFFFFFFULL << 32)) | (((u64)(data_00612A40) & 0xFFFFFFFFULL) << 32));
    piVar3 = (int *)sub_main_00173464(auStack_40,(int)&uStack_38 + 4);
    iStack_4c = *piVar3;
    iStack_48 = piVar3[1];
    uStack_44 = piVar3[2];
    sub_main_00163EB4(param_2 + 0x40,&iStack_4c);
    return;
  }
}

