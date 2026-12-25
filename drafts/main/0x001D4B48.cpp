//@flags: O2
//! 0x001D4B48 sub_main_001D4B48
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00133218(...);
extern "C" undefined4 *sub_main_0015EBE0(Unk_main_vtable_005DAE24 *, int);
extern "C" uint *sub_main_001C9EA0(int);
extern u32 data_005F63FE[];
extern char data_005F63FF[];
extern int data_001D4BD0;
extern "C" uint * sub_main_001D4B48(int param_1)
{
  uint uVar1;
  char *pcVar2;
  uint *puVar3;
  Unk_main_vtable_005DAE24 *pUVar4;
  uint uVar5;
  
  puVar3 = (uint *)sub_main_001C9EA0(0xc);
  puVar3[2] = 0;
  *puVar3 = 0;
  puVar3[1] = 0;
  pcVar2 = data_005F63FF;
  uVar5 = param_1 + 0x1fU & 0xffffffe0;
  uVar1 = uVar5 << 4;
  if ((*data_005F63FE == '\0') && (*data_005F63FF != '\0')) {
    sub_main_00133218(&data_001D4BD0);
    *pcVar2 = '\0';
  }
  pUVar4 = (Unk_main_vtable_005DAE24 *)sub_main_001C9EA0(uVar1);
  puVar3[2] = (uint)pUVar4;
  sub_main_0015EBE0(pUVar4,uVar1);
  *puVar3 = uVar5;
  puVar3[1] = 0;
  return puVar3;
}

