//! 0x00130300 sub_main_00130300
#include "types.h"
extern int data_0061E0BC;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00164D88(byte *, int, int *, int);
extern "C" byte * sub_main_00164EF0(void);
extern int data_0066E019;
extern undefined4 * data_0066E0A4;
extern int data_0066E0A8;
extern "C" void sub_main_00130300(undefined4 param_1,int *param_2)
{
  undefined4 *puVar1;
  uint *puVar2;
  byte *pbVar3;
  int iVar4;
  
  puVar1 = data_0066E0A4;
  switch(param_1) {
  case 0x200:
    puVar2 = (uint *)data_0066E0A4[0xb];
    break;
  case 0x201:
    if ((data_0066E0A8 == (int)(data_0066E0A4)) && (data_0066E019 != '\0')) {
      puVar2 = (uint *)0x1;
    }
    else {
      puVar2 = (uint *)0x0;
    }
    break;
  case 0x202:
    iVar4 = (int)data_0061E0BC - data_0066E0A4[1];
    data_0066E0A4[3] = iVar4;
    *param_2 = iVar4;
    return;
  case 0x203:
    puVar2 = (uint *)data_0066E0A4[8];
    break;
  case 0x204:
    puVar2 = (uint *)data_0066E0A4[2];
    break;
  case 0x205:
    puVar2 = (uint *)data_0066E0A4[7];
    break;
  case 0x206:
    puVar2 = (uint *)data_0066E0A4[1];
    break;
  case 0x207:
    puVar2 = (uint *)0x0;
    if (data_0066E0A4 != (undefined4 *)0x0) {
      puVar2 = (uint *)*data_0066E0A4;
    }
    break;
  case 0x208:
    puVar2 = *(uint * *)&data_0061E0BC;
    break;
  case 0x209:
    puVar2 = (uint *)data_0066E0A4[4];
    break;
  case 0x20a:
    puVar2 = (uint *)data_0066E0A4[10];
    break;
  case 0x20b:
    puVar2 = (uint *)data_0066E0A4[6];
    break;
  case 0x20c:
    if ((int)data_0066E0A4[8] <= (int)data_0066E0A4[10]) {
      return;
    }
    switch(*(undefined1 *)(data_0066E0A4[6] + data_0066E0A4[10] * 0x1c)) {
    case 0:
      puVar2 = (uint *)0x310;
      break;
    case 1:
      puVar2 = (uint *)0x311;
      break;
    case 2:
      puVar2 = (uint *)0x312;
      break;
    case 3:
      puVar2 = (uint *)0x313;
      break;
    case 4:
      puVar2 = (uint *)0x314;
      break;
    default:
      return;
    }
    break;
  case 0x20d:
    iVar4 = data_0066E0A4[10];
    if ((int)data_0066E0A4[8] <= iVar4) {
      return;
    }
    if (*(char *)(data_0066E0A4[6] + iVar4 * 0x1c) != '\x01') {
      return;
    }
    *param_2 = *(int *)(data_0066E0A4[6] + iVar4 * 0x1c + 4);
    param_2[1] = *(int *)(puVar1[6] + puVar1[10] * 0x1c + 8);
    return;
  case 0x20e:
    pbVar3 = sub_main_00164EF0();
    sub_main_00164D88(pbVar3,0x400058,param_2,4);
    return;
  default:
    return;
  }
  *param_2 = (int)puVar2;
  return;
}

