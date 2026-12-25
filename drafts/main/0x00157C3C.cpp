//! 0x00157C3C sub_main_00157C3C
#include "types.h"
#include "Unk_main_vtable_005D79E8.h"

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
extern int data_0066E0A4;
extern int data_0066E0A8;
extern "C" void sub_main_00157C3C(undefined4 param_1,int param_2,int param_3,Unk_main_vtable_005D79E8 *param_4, int param_5,int param_6,undefined4 param_7)
{
  int param_6_c = param_6;
  int iVar1;
  undefined1 *puVar2;
  
  iVar1 = data_0066E0A4;
  puVar2 = (undefined1 *)(*(int *)(data_0066E0A4 + 0x18) + *(int *)(data_0066E0A4 + 0x20) * 0x1c);
  *puVar2 = 4;
  *(undefined4 *)(puVar2 + 4) = param_1;
  *(Unk_main_vtable_005D79E8 **)(puVar2 + 8) = param_4;
  *(undefined4 *)(puVar2 + 0xc) = param_7;
  *(short *)(puVar2 + 0x10) = (short)(param_3 >> 4);
  *(short *)(puVar2 + 0x12) = (short)(param_2 >> 4);
  *(short *)(puVar2 + 0x14) = (short)(param_6_c >> 4);
  *(short *)(puVar2 + 0x16) = (short)(param_5 >> 4);
  sub_main_00164EC0();
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  if (((data_0066E0A8 == iVar1) && (data_0066E01A != '\0')) && (data_0066E019 == '\0')) {
                    /* WARNING: Read-only address (ram,0x0066e019) is written */
    data_0066E019 = '\x01';
    sub_main_0015D930();
  }
  sub_main_00164ED0();
  return;
}

