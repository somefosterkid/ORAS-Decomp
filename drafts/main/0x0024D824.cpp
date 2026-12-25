//! 0x0024D824 sub_main_0024D824
#include "types.h"
#include "Unk_main_vtable_005D79E8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" void sub_main_00244DEC(...);
extern "C" int sub_main_002A1704(u8 *, Unk_main_vtable_005D79E8 * *);
extern "C" int sub_main_002A17B8(int);
extern int data_0066AB78;
//! 0x0024D824 sub_main_0024D824
extern "C" void sub_main_0024D824(u8 *param_1,undefined4 param_2,Unk_main_vtable_005D79E8 *param_3, Unk_main_vtable_005D79E8 *param_4)
{
  undefined4 uVar1;
  u16 iVar2;
  int *piVar3;
  Unk_main_vtable_005D79E8 *pUStack_10;
  
  if (*(short *)(param_1 + 0x60) != 0) {
    uVar1 = sub_main_00171F48();
    iVar2 = sub_main_001712AC(&data_0066AB78,4,uVar1);
    piVar3 = (int *)(*(int *)(iVar2 + 0x24) + 0xc);
    (**(code **)(*piVar3 + 0xc))(piVar3,param_1);
  }
  if (*(int *)(param_1 + 0x6c) != 0) {
    sub_main_00244DEC(*(int *)(param_1 + 0x6c),*(char *)(param_1 + 0x74) != '\0');
    *(undefined4 *)(param_1 + 0x6c) = 0;
  }
  pUStack_10 = param_4;
  pUStack_10 = (Unk_main_vtable_005D79E8 *)0x0;
  u8 * param_1_t39 = param_1;
  sub_main_002A17B8(*(undefined4 *)(param_1_t39 + 0x8c));
  sub_main_002A1704(param_1 + 0x78,&pUStack_10);
  return;
}

