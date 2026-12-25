//@flags: fpreg
//! DllField:0x0006F5F4 sub_DllField_0006F5F4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000005A0(...);
extern "C" undefined4 sub_DllField_000005C8(int);
extern "C" undefined4 sub_DllField_000005D8(int);
extern "C" undefined4 sub_DllField_00000600(...);
extern "C" int sub_DllField_00000808(u8 *);
extern "C" int sub_DllField_00003AF0(int, int);
extern "C" int sub_DllField_00003C70(int);
extern "C" int *sub_DllField_00003C78(int, undefined4 *);
extern "C" int sub_DllField_00003CA8(int);
extern "C" int sub_DllField_00003CE0(int);
extern "C" int sub_DllField_00003CE8(int, u8 *, int);
extern "C" undefined4 *sub_DllField_00003CF0(int);
extern "C" int sub_DllField_00003CF8(int, undefined4 *, int, u8 *, int);

struct Words4 { u32 w[4]; };
// 32-byte result record of sub_000005A0; only the first 16 bytes are copied on
struct Words8 { Words4 head; u32 rest[4]; };

//! DllField:0x0006F5F4 sub_DllField_0006F5F4
extern "C" undefined4 sub_DllField_0006F5F4(u8 *param_1,int param_2)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  
  puVar6 = *(undefined4 **)(param_1 + 0x28);
  *puVar6 = 0;
  puVar6[1] = 0;
  puVar6[2] = 0;
  puVar6[3] = 0;
  puVar6[4] = 0;
  puVar6[5] = 0;
  puVar6[6] = 0;
  puVar6[7] = 0;
  puVar6[8] = 0;
  puVar6[9] = 0;
  puVar6[10] = 0;
  puVar6[0xb] = 0;
  puVar6[0xc] = 0;
  puVar6[0xd] = 0;
  uVar3 = *(undefined4 *)(param_1 + 0x84);
  uVar4 = *(undefined4 *)(param_1 + 0x88);
  uVar5 = *(undefined4 *)(param_1 + 0x8c);
  puVar6[6] = *(undefined4 *)(param_1 + 0x80);
  puVar6[7] = uVar3;
  puVar6[8] = uVar4;
  puVar6[9] = uVar5;
  *(undefined1 *)(puVar6 + 4) = 1;
  iVar1 = sub_DllField_00003C70(*(undefined4 *)(param_1 + 0x5c));
  if (iVar1 != 0) {
    puVar6[10] = 0xc2;
  } else {
    iVar1 = sub_DllField_00003CA8(*(undefined4 *)(param_1 + 0x5c));
    if (iVar1 != 0) {
      uVar3 = 0xc3;
    } else {
      uVar3 = 0xc4;
    }
    puVar6[10] = uVar3;
  }
  puVar6[1] = *(undefined4 *)(param_1 + 0x2c);
  puVar6[2] = *(undefined4 *)(param_1 + 100);
  puVar6[3] = *(undefined4 *)(param_1 + 0x68);
  *puVar6 = *(undefined4 *)(param_1 + 0x54);
  *(undefined1 *)(puVar6 + 0xb) = 1;
  *(undefined1 *)((int)puVar6 + 0x2d) = 0;
  piVar2 = (int *)sub_DllField_00003C78(*(undefined4 *)(param_1 + 0x1c),puVar6);
  *(int **)(param_1 + 0x20) = piVar2;
  (**(code **)(*piVar2 + 8))(piVar2,*(undefined4 *)(param_1 + 0x1c));
  if (param_2 != 0) {
    Words8 tmp;
    Words4 arg;
    uVar3 = sub_DllField_000005C8(*(undefined4 *)(param_1 + 0x58));
    uVar4 = sub_DllField_000005D8(*(undefined4 *)(param_1 + 0x5c));
    sub_DllField_00003CE0(uVar3);
    sub_DllField_00003CE8(uVar3,param_1 + 0x80,uVar4);
    sub_DllField_00003AF0(*(undefined4 *)(param_1 + 0x24),1);
    puVar6 = (undefined4 *)sub_DllField_00003CF0(uVar3);
    uVar4 = sub_DllField_00000600(*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x24));
    sub_DllField_000005A0(&tmp,uVar3);
    arg = tmp.head;
    sub_DllField_00003CF8(*(undefined4 *)(param_1 + 0x48),arg.w,*puVar6,param_1 + 0x80,uVar4);
  }
  sub_DllField_00000808(param_1 + 8);
  return 1;
}
