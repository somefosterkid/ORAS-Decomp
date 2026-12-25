//! 0x0052787C sub_main_0052787C
#include "types.h"
#include "Unk_main_vtable_005DF63C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0015D930(void);
extern "C" void sub_main_00164EC0(void);
extern "C" void sub_main_00164ED0(void);
extern int data_0066E019;
extern int data_0066E01A;
extern int data_0066E0A8;
extern "C" void sub_main_0052787C(int param_1,undefined4 param_2,Unk_main_vtable_005DF63C *param_3,int param_4, int param_5,int param_6,int param_7)
{
  int param_5_c = param_5;
  uint uVar1;
  undefined1 *puVar2;
  
  if (param_4 == 0) {
    return;
  }
  if (param_5_c == 0) {
    return;
  }
  puVar2 = (undefined1 *)(*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x20) * 0x1c);
  if (param_6 == 0x8057) {
    uVar1 = *(uint *)(puVar2 + 0x14) & 0xffffffc0 | 0x1b;
    *(uint *)(puVar2 + 0x14) = uVar1;
  }
  else {
    if (param_6 < 0x8057) {
      if (param_6 != 0x8051) {
        if (param_6 != 0x8056) {
          return;
        }
        uVar1 = *(uint *)(puVar2 + 0x14) & 0xffffffc0 | 0x24;
        *(uint *)(puVar2 + 0x14) = uVar1;
        goto LAB_00527720;
      }
      uVar1 = *(uint *)(puVar2 + 0x14) & 0xffffffc0 | 8;
    }
    else {
      if (param_6 == 0x8058) {
        uVar1 = *(uint *)(puVar2 + 0x14) & 0xffffffc0;
        *(uint *)(puVar2 + 0x14) = uVar1;
        goto LAB_00527720;
      }
      if (param_6 != 0x8d62) {
        return;
      }
      uVar1 = *(uint *)(puVar2 + 0x14) & 0xffffffc0 | 0x12;
    }
    *(uint *)(puVar2 + 0x14) = uVar1;
  }
LAB_00527720:
  *(short *)(puVar2 + 0x10) = (short)param_4;
  *(short *)(puVar2 + 0x12) = (short)param_5_c;
  *puVar2 = 3;
  *(undefined4 *)(puVar2 + 4) = param_2;
  *(short *)(puVar2 + 0xc) = (short)*(undefined4 *)(puVar2 + 0x10);
  *(short *)(puVar2 + 0xe) = (short)((uint)*(undefined4 *)(puVar2 + 0x10) >> 0x10);
  *(uint *)(puVar2 + 0x14) = uVar1 & 0xfffffe3f;
  if (param_7 == 0x20) {
    uVar1 = uVar1 & 0xfffffe3f | 0x200;
  }
  else {
    uVar1 = uVar1 & 0xfffffc3f;
  }
  *(Unk_main_vtable_005DF63C **)(puVar2 + 8) = param_3;
  *(uint *)(puVar2 + 0x14) = uVar1 & 0xfffff7ff | 0x400;
  sub_main_00164EC0();
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  if (((data_0066E0A8 == param_1) && (((int)&data_0066E01A) != '\0')) && (data_0066E019 == '\0')) {
                    /* WARNING: Read-only address (ram,0x0066e019) is written */
    data_0066E019 = '\x01';
    sub_main_0015D930();
  }
  sub_main_00164ED0();
  return;
}

