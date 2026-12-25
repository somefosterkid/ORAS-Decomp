//@flags: fpregO2
//! 0x001D49F4 sub_main_001D49F4
#include "types.h"
extern u8 data_005B530C[];
extern u8 data_005B538C[];
extern char data_005F63FE[];
extern u32 data_005F63FF[];
extern "C" int sub_00145334(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00133218(uint param_1,int param_2);
extern "C" int sub_main_001D49F4(uint param_1)
{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int aiStack_100 [15];
  undefined4 uStack_c4;
  uint auStack_c0 [39];
  
  sub_00145334(auStack_c0,((int)data_005B538C),0x88);
  pcVar1 = data_005F63FE;
  iVar4 = 0;
  if ((*data_005F63FF == '\0') && (*data_005F63FE != '\0')) {
    sub_main_00133218(((int)0xF42400),0);
    *pcVar1 = '\0';
  }
  iVar3 = 0;
  do {
    if (auStack_c0[iVar3] == param_1) {
      return iVar3 + 7;
    }
    uVar2 = auStack_c0[iVar3] ^ param_1;
    aiStack_100[0] = *(int *)(data_005B530C + 0x108);
    aiStack_100[1] = *(undefined4 *)(data_005B530C + 0x10c);
    aiStack_100[2] = *(undefined4 *)(data_005B530C + 0x110);
    aiStack_100[3] = *(undefined4 *)(data_005B530C + 0x114);
    aiStack_100[4] = *(undefined4 *)(data_005B530C + 0x118);
    aiStack_100[5] = *(undefined4 *)(data_005B530C + 0x11c);
    aiStack_100[6] = *(undefined4 *)(data_005B530C + 0x120);
    aiStack_100[7] = *(undefined4 *)(data_005B530C + 0x124);
    aiStack_100[8] = *(undefined4 *)(data_005B530C + 0x128);
    aiStack_100[9] = *(undefined4 *)(data_005B530C + 300);
    aiStack_100[10] = *(undefined4 *)(data_005B530C + 0x130);
    aiStack_100[0xb] = *(undefined4 *)(data_005B530C + 0x134);
    aiStack_100[0xc] = *(undefined4 *)(data_005B530C + 0x138);
    aiStack_100[0xd] = *(undefined4 *)(data_005B530C + 0x13c);
    aiStack_100[0xe] = *(undefined4 *)(data_005B530C + 0x140);
    uStack_c4 = *(undefined4 *)(data_005B530C + 0x144);
    if (aiStack_100[uVar2 >> 0x1c] +
        aiStack_100[uVar2 & 0xf] + *(int *)((int)aiStack_100 + (uVar2 >> 2 & 0x3c)) +
        *(int *)((int)aiStack_100 + (uVar2 >> 6 & 0x3c)) +
        *(int *)((int)aiStack_100 + (uVar2 >> 10 & 0x3c)) +
        *(int *)((int)aiStack_100 + (uVar2 >> 0xe & 0x3c)) +
        *(int *)((int)aiStack_100 + (uVar2 >> 0x12 & 0x3c)) +
        *(int *)((int)aiStack_100 + (uVar2 >> 0x16 & 0x3c)) < -1) {
      iVar4 = iVar3 + 7;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x22);
  return iVar4;
}

