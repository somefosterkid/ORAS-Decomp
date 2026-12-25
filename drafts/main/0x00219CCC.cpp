//! 0x00219CCC sub_main_00219CCC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001464C4(...);
extern "C" int sub_main_00171F48(void);
extern "C" undefined4 *sub_main_0017874C(void);
extern "C" int sub_main_0018490C(u32 size);
extern "C" undefined4 sub_main_0018A878(...);
extern "C" undefined4 sub_main_0018A990(int, int);
extern "C" int sub_main_00205DE8(undefined4 *, int);
extern "C" int sub_main_002A1704(undefined4 *, int *);
extern undefined4 data_00219DD8;
extern undefined4 data_00219DDC;
extern int data_00219DE0;
extern "C" undefined4 * sub_main_00219CCC(undefined4 param_1,int *param_2,int param_3,int param_4)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iStack_20;
  
  iStack_20 = param_4;
  puVar2 = (undefined4 *)sub_main_0017874C();
  uVar1 = data_00219DDC;
  uVar4 = data_00219DD8;
  puVar2[0x19] = 0;
  *puVar2 = uVar4;
  puVar2[0x1a] = uVar1;
  puVar2[0x1c] = 0;
  *(undefined1 *)(puVar2 + 0x1d) = 1;
  puVar2[0x1b] = 0;
  puVar2[0x1e] = uVar1;
  puVar2[0x20] = 0;
  *(undefined1 *)(puVar2 + 0x21) = 1;
  puVar2[0x1f] = 0;
  puVar2[0x22] = 0;
  iVar3 = sub_main_0018490C(0x44);
  uVar4 = 0;
  if (iVar3 != 0) {
    uVar4 = sub_main_0018A990(iVar3,1);
  }
  puVar2[0x22] = uVar4;
  iVar3 = data_00219DE0;
  *(undefined2 *)(puVar2 + 0x18) = 0;
  iVar5 = sub_main_00171F48();
  if (iVar5 == 0) {
    piVar6 = (int *)(iVar3 + 0xc);
  }
  else {
    piVar6 = (int *)(*(int *)(iVar3 + 8) + iVar5 * 4);
  }
  iStack_20 = *piVar6;
  puVar2[0x19] = iStack_20;
  uVar4 = sub_main_0018A878(puVar2[0x22],0);
  puVar2[0x23] = uVar4;
  *(undefined1 *)(puVar2 + 0x24) = 0;
  *(undefined1 *)((int)puVar2 + 0x91) = 0;
  if (param_3 != 0) {
    sub_main_001464C4(puVar2,0x20);
  }
  iStack_20 = *param_2;
  if (iStack_20 == 0) {
    sub_main_00205DE8(puVar2,0x800);
  }
  else {
    sub_main_001464C4();
  }
  sub_main_002A1704(puVar2 + 0x1a,&iStack_20);
  return puVar2;
}

