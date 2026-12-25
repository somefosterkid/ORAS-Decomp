//@flags: fpregO2
//! DllBattleMatch:0x00001868 sub_DllBattleMatch_00001868
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000001E4(...);
extern "C" undefined4 sub_DllBattleMatch_0000023C(...);
extern "C" undefined4 * sub_DllBattleMatch_00000294(...);
extern "C" int sub_DllBattleMatch_0000029C(...);
extern "C" int sub_DllBattleMatch_000002A4(...);
extern "C" int sub_DllBattleMatch_000002AC(...);
extern "C" int sub_DllBattleMatch_000002B4(...);
extern "C" undefined4 sub_DllBattleMatch_000002BC(...);
extern "C" int sub_DllBattleMatch_000002C4(...);
extern "C" undefined4 sub_DllBattleMatch_000002CC(...);
extern "C" undefined4 sub_DllBattleMatch_000002D4(...);
extern "C" undefined4 sub_DllBattleMatch_000002DC(...);
extern "C" undefined4 sub_DllBattleMatch_000002E4(...);
extern "C" int sub_DllBattleMatch_000002EC(...);
extern "C" int sub_DllBattleMatch_000002F4(...);
extern "C" int sub_DllBattleMatch_000002FC(...);
extern "C" int sub_DllBattleMatch_00000304(...);
extern "C" int sub_DllBattleMatch_0000030C(...);
extern "C" int sub_DllBattleMatch_00000314(...);
extern "C" int sub_DllBattleMatch_0000031C(...);
extern "C" int sub_DllBattleMatch_00000324(...);
extern "C" undefined4 sub_DllBattleMatch_0000276C(...);
extern "C" undefined4 sub_DllBattleMatch_00002E88(...);
extern "C" undefined4 sub_DllBattleMatch_00003180(...);
extern "C" undefined4 sub_DllBattleMatch_000034E0(...);
extern "C" void sub_DllBattleMatch_0000F3B0(...);
extern undefined4 data_00002138;
extern int data_0000213C;
extern int data_00020084;
extern int data_0001D630;
extern int data_0001D3E4;
extern int data_000200FC;
extern int data_0001EE28;
extern undefined4 data_0001EEE0;
extern int data_0001D448;
extern int data_0001F080;
extern int data_00002160;
extern int data_0001F0BC;
extern undefined4 data_00002168[];
extern undefined4 data_0001D194[];
extern undefined4 data_0001F0F8;
extern int data_0001D3AC;
extern undefined4 data_000200C0;
extern int data_0001F164;
static inline undefined4 ihget_leMatch_00001868_0_c(u8 * p) { return *(undefined4 *)(p + 4); }
static inline undefined4 ihget_leMatch_00001868_1_c(u8 * p) { return *(undefined4 *)(p + 8); }
static inline undefined4 ihget_leMatch_00001868_2_c(u8 * p) { return *(undefined4 *)(p + 0x10); }
static inline undefined4 ihget_leMatch_00001868_3_c(int p) { return *(undefined4 *)(p + 0x28); }
extern "C" undefined4 * sub_DllBattleMatch_00001868(undefined4 param_1,u8 *param_2,undefined4 param_3)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  
  puVar1 = (undefined4 *)sub_DllBattleMatch_00000294();
  uVar2 = data_00002138;
  ((u8 * *)puVar1)[0x1d] = param_2;
  puVar1[0x1e] = 0;
  *puVar1 = uVar2;
  *(undefined1 *)(puVar1 + 0x31) = 0;
  *(undefined1 *)((int)puVar1 + 0xc5) = 0;
  puVar1[0x32] = 0;
  puVar1[0x33] = 0;
  *(undefined1 *)(puVar1 + 0x34) = 0;
  sub_DllBattleMatch_0000029C(puVar1,param_2,1);
  sub_DllBattleMatch_000002A4(ihget_leMatch_00001868_0_c(param_2),ihget_leMatch_00001868_1_c(param_2));
  sub_DllBattleMatch_000002AC();
  sub_DllBattleMatch_000002B4(puVar1,param_2,0,2,data_0000213C + -0x50,4,data_0000213C,2,0xa1,0,0,8)
  ;
  iVar3 = 0;
  do {
    uVar2 = sub_DllBattleMatch_000002BC(puVar1[0x17],iVar3);
    puVar1[iVar3 * 2 + 0x21] = uVar2;
    iVar7 = iVar3 + 1;
    *(undefined1 *)((int)puVar1 + iVar3 * 8 + 0x89) = 1;
    *(bool *)(puVar1 + iVar3 * 2 + 0x22) = iVar3 != 0;
    iVar3 = iVar7;
  } while (iVar7 < 2);
  uVar2 = sub_DllBattleMatch_0000023C(puVar1);
  sub_DllBattleMatch_000002C4(uVar2,1,data_00020084,5);
  iVar3 = sub_DllBattleMatch_000001E4(0x10,ihget_leMatch_00001868_0_c(param_2));
  uVar2 = 0;
  if (iVar3 != 0) {
    uVar2 = sub_DllBattleMatch_000002CC(param_3);
    uVar2 = sub_DllBattleMatch_000002D4(iVar3,uVar2,ihget_leMatch_00001868_0_c(param_2),3,3,0);
  }
  puVar1[0x32] = uVar2;
  iVar3 = sub_DllBattleMatch_000001E4(0x8c,ihget_leMatch_00001868_0_c(param_2));
  piVar4 = (int *)0x0;
  if (iVar3 != 0) {
    iVar7 = sub_DllBattleMatch_0000023C(puVar1);
    piVar4 = (int *)sub_DllBattleMatch_00000294
                              (iVar3,param_2,ihget_leMatch_00001868_2_c(param_2),
                               ihget_leMatch_00001868_2_c(param_2));
    iVar3 = data_0001D630;
    ((u8 * *)piVar4)[0x1d] = param_2;
    piVar4[0x1e] = 0;
    *piVar4 = iVar3;
    piVar4[0x21] = iVar3 + 0x44;
    piVar4[0x22] = 0;
    uVar2 = sub_DllBattleMatch_000002DC(iVar7);
    uVar5 = sub_DllBattleMatch_000002E4(iVar7);
    sub_DllBattleMatch_000002EC
              (piVar4,param_2,uVar5,2,puVar1 + 0x21,2,ihget_leMatch_00001868_3_c(iVar7),uVar2);
    sub_DllBattleMatch_000002F4(piVar4,piVar4 + 0x21);
    uVar2 = sub_DllBattleMatch_000002BC(iVar7,1);
    sub_DllBattleMatch_000002FC(piVar4,piVar4[0x1d],uVar2,data_0001D3E4,2);
    sub_DllBattleMatch_00000304(piVar4[4],0x57,data_000200FC);
    sub_DllBattleMatch_00000304(piVar4[4],0x8a,data_0001EE28);
    sub_DllBattleMatch_0000030C(piVar4[4],0x8a,0x20,0);
  }
  ((int * *)puVar1)[0x25] = piVar4;
  iVar3 = sub_DllBattleMatch_000001E4(0x8c,ihget_leMatch_00001868_0_c(param_2));
  uVar2 = 0;
  if (iVar3 != 0) {
    uVar2 = sub_DllBattleMatch_0000023C(puVar1);
    uVar2 = sub_DllBattleMatch_00002E88(iVar3,param_2,uVar2,puVar1 + 0x21);
  }
  puVar1[0x26] = uVar2;
  iVar3 = sub_DllBattleMatch_000001E4(0x8c,ihget_leMatch_00001868_0_c(param_2));
  uVar2 = 0;
  if (iVar3 != 0) {
    uVar2 = sub_DllBattleMatch_0000023C(puVar1);
    uVar2 = sub_DllBattleMatch_00003180(iVar3,param_2,uVar2,puVar1 + 0x21);
  }
  puVar1[0x27] = uVar2;
  iVar3 = sub_DllBattleMatch_000001E4(0x8c,ihget_leMatch_00001868_0_c(param_2));
  uVar2 = 0;
  if (iVar3 != 0) {
    uVar2 = sub_DllBattleMatch_0000023C(puVar1);
    uVar2 = sub_DllBattleMatch_000034E0(iVar3,param_2,uVar2,puVar1 + 0x21);
  }
  puVar1[0x28] = uVar2;
  iVar3 = sub_DllBattleMatch_000001E4(0x98,ihget_leMatch_00001868_0_c(param_2));
  uVar2 = 0;
  if (iVar3 != 0) {
    uVar2 = sub_DllBattleMatch_0000023C(puVar1);
    uVar2 = sub_DllBattleMatch_0000276C(iVar3,param_2,uVar2,puVar1 + 0x21);
  }
  puVar1[0x29] = uVar2;
  iVar3 = sub_DllBattleMatch_000001E4(0x84,ihget_leMatch_00001868_0_c(param_2));
  puVar6 = (undefined4 *)0x0;
  if (iVar3 != 0) {
    iVar7 = sub_DllBattleMatch_0000023C(puVar1);
    puVar6 = (undefined4 *)
             sub_DllBattleMatch_00000294
                       (iVar3,param_2,ihget_leMatch_00001868_2_c(param_2),
                        ihget_leMatch_00001868_2_c(param_2));
    uVar2 = data_0001EEE0;
    ((u8 * *)puVar6)[0x1d] = param_2;
    puVar6[0x1e] = 0;
    *puVar6 = uVar2;
    uVar2 = sub_DllBattleMatch_000002DC(iVar7);
    uVar5 = sub_DllBattleMatch_000002E4(iVar7);
    sub_DllBattleMatch_000002EC
              (puVar6,param_2,uVar5,2,puVar1 + 0x21,2,ihget_leMatch_00001868_3_c(iVar7),uVar2);
    sub_DllBattleMatch_00000314(puVar6[0x17],1,0);
    sub_DllBattleMatch_00000314(puVar6[0x17],1,0x9b,0);
    sub_DllBattleMatch_00000314(puVar6[0x17],1,0xa6,0);
  }
  ((undefined4 * *)puVar1)[0x2a] = puVar6;
  iVar3 = sub_DllBattleMatch_000001E4(0x8c,ihget_leMatch_00001868_0_c(param_2));
  piVar4 = (int *)0x0;
  if (iVar3 != 0) {
    iVar7 = sub_DllBattleMatch_0000023C(puVar1);
    piVar4 = (int *)sub_DllBattleMatch_00000294
                              (iVar3,param_2,ihget_leMatch_00001868_2_c(param_2),
                               ihget_leMatch_00001868_2_c(param_2));
    iVar3 = data_0001D448;
    ((u8 * *)piVar4)[0x1d] = param_2;
    piVar4[0x1e] = 0;
    *piVar4 = iVar3;
    piVar4[0x21] = iVar3 + 0x48;
    piVar4[0x22] = 0;
    uVar2 = sub_DllBattleMatch_000002DC(iVar7);
    uVar5 = sub_DllBattleMatch_000002E4(iVar7);
    sub_DllBattleMatch_000002EC
              (piVar4,param_2,uVar5,2,puVar1 + 0x21,2,ihget_leMatch_00001868_3_c(iVar7),uVar2);
    sub_DllBattleMatch_000002F4(piVar4,piVar4 + 0x21);
    uVar2 = sub_DllBattleMatch_000002BC(iVar7,1);
    sub_DllBattleMatch_000002FC(piVar4,piVar4[0x1d],uVar2,data_0001F080,2);
    sub_DllBattleMatch_00000304(piVar4[4],0x57,data_000200FC);
    sub_DllBattleMatch_00000304(piVar4[4],0x8a,data_0001EE28);
    sub_DllBattleMatch_0000030C(piVar4[4],0x8a,0x20,0);
  }
  ((int * *)puVar1)[0x2b] = piVar4;
  iVar3 = sub_DllBattleMatch_000001E4(0x90,ihget_leMatch_00001868_0_c(param_2));
  piVar4 = (int *)0x0;
  if (iVar3 != 0) {
    iVar7 = sub_DllBattleMatch_0000023C(puVar1);
    piVar4 = (int *)sub_DllBattleMatch_00000294
                              (iVar3,param_2,ihget_leMatch_00001868_2_c(param_2),
                               ihget_leMatch_00001868_2_c(param_2));
    iVar3 = data_00002160;
    ((u8 * *)piVar4)[0x1d] = param_2;
    piVar4[0x1e] = 0;
    *piVar4 = iVar3;
    piVar4[0x21] = iVar3 + 0x48;
    piVar4[0x22] = 0;
    uVar2 = sub_DllBattleMatch_000002DC(iVar7);
    uVar5 = sub_DllBattleMatch_000002E4(iVar7);
    sub_DllBattleMatch_000002EC
              (piVar4,param_2,uVar5,2,puVar1 + 0x21,2,ihget_leMatch_00001868_3_c(iVar7),uVar2);
    sub_DllBattleMatch_000002F4(piVar4,piVar4 + 0x21);
    uVar2 = sub_DllBattleMatch_000002BC(iVar7,1);
    sub_DllBattleMatch_000002FC(piVar4,piVar4[0x1d],uVar2,data_0001F0BC,2);
    sub_DllBattleMatch_00000304(piVar4[4],0xf2,data_000200FC);
    sub_DllBattleMatch_00000304(piVar4[4],0xf8,data_0001EE28);
    sub_DllBattleMatch_0000030C(piVar4[4],0xf8,0x20,0);
  }
  ((int * *)puVar1)[0x2c] = piVar4;
  iVar3 = sub_DllBattleMatch_000001E4(0x84,ihget_leMatch_00001868_0_c(param_2));
  if (iVar3 == 0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    iVar7 = sub_DllBattleMatch_0000023C(puVar1);
    puVar6 = (undefined4 *)
             sub_DllBattleMatch_00000294
                       (iVar3,param_2,ihget_leMatch_00001868_2_c(param_2),
                        ihget_leMatch_00001868_2_c(param_2));
    *(undefined4 * *)puVar6 = data_00002168;
    ((u8 * *)puVar6)[0x1d] = param_2;
    puVar6[0x1e] = 0;
    uVar2 = sub_DllBattleMatch_000002DC(iVar7);
    uVar5 = sub_DllBattleMatch_000002E4(iVar7);
    sub_DllBattleMatch_000002EC
              (puVar6,param_2,uVar5,2,puVar1 + 0x21,2,ihget_leMatch_00001868_3_c(iVar7),uVar2);
  }
  ((undefined4 * *)puVar1)[0x2d] = puVar6;
  iVar3 = sub_DllBattleMatch_000001E4(0x88,ihget_leMatch_00001868_0_c(param_2));
  if (iVar3 == 0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    iVar7 = sub_DllBattleMatch_0000023C(puVar1);
    puVar6 = (undefined4 *)
             sub_DllBattleMatch_00000294
                       (iVar3,param_2,ihget_leMatch_00001868_2_c(param_2),
                        ihget_leMatch_00001868_2_c(param_2));
    *(undefined4 * *)puVar6 = data_0001D194;
    ((u8 * *)puVar6)[0x1d] = param_2;
    puVar6[0x1e] = 0;
    uVar2 = sub_DllBattleMatch_000002DC(iVar7);
    uVar5 = sub_DllBattleMatch_000002E4(iVar7);
    sub_DllBattleMatch_000002EC
              (puVar6,param_2,uVar5,2,puVar1 + 0x21,2,ihget_leMatch_00001868_3_c(iVar7),uVar2);
  }
  ((undefined4 * *)puVar1)[0x2e] = puVar6;
  iVar3 = sub_DllBattleMatch_000001E4(0x88,ihget_leMatch_00001868_0_c(param_2));
  puVar6 = (undefined4 *)0x0;
  if (iVar3 != 0) {
    iVar7 = sub_DllBattleMatch_0000023C(puVar1);
    puVar6 = (undefined4 *)
             sub_DllBattleMatch_00000294
                       (iVar3,param_2,ihget_leMatch_00001868_2_c(param_2),
                        ihget_leMatch_00001868_2_c(param_2));
    uVar2 = data_0001F0F8;
    ((u8 * *)puVar6)[0x1d] = param_2;
    puVar6[0x1e] = 0;
    *puVar6 = uVar2;
    uVar2 = sub_DllBattleMatch_000002DC(iVar7);
    uVar5 = sub_DllBattleMatch_000002E4(iVar7);
    sub_DllBattleMatch_000002EC
              (puVar6,param_2,uVar5,2,puVar1 + 0x21,2,ihget_leMatch_00001868_3_c(iVar7),uVar2);
  }
  ((undefined4 * *)puVar1)[0x2f] = puVar6;
  iVar3 = sub_DllBattleMatch_000001E4(data_0001D3AC,ihget_leMatch_00001868_0_c(param_2));
  puVar6 = (undefined4 *)0x0;
  if (iVar3 != 0) {
    iVar7 = sub_DllBattleMatch_0000023C(puVar1);
    puVar6 = (undefined4 *)
             sub_DllBattleMatch_00000294
                       (iVar3,param_2,ihget_leMatch_00001868_2_c(param_2),
                        ihget_leMatch_00001868_2_c(param_2));
    uVar2 = data_000200C0;
    ((u8 * *)puVar6)[0x1d] = param_2;
    puVar6[0x1e] = 0;
    *puVar6 = uVar2;
    uVar2 = sub_DllBattleMatch_000002DC(iVar7);
    uVar5 = sub_DllBattleMatch_000002E4(iVar7);
    sub_DllBattleMatch_000002EC
              (puVar6,param_2,uVar5,2,puVar1 + 0x21,2,ihget_leMatch_00001868_3_c(iVar7),uVar2);
    iVar3 = data_0001F164;
    puVar6[0x21] = 0;
    *(undefined1 *)(iVar3 + (int)puVar6) = 0;
  }
  ((undefined4 * *)puVar1)[0x30] = puVar6;
  *(undefined4 *)(puVar1[0x29] + 0x78) = puVar1[0x32];
  *(undefined4 *)(puVar1[0x30] + 0x78) = puVar1[0x32];
  sub_DllBattleMatch_0000F3B0(puVar1,0x17);
  puVar1[0x1f] = 5;
  sub_DllBattleMatch_0000031C(puVar1[0x17],0,5);
  sub_DllBattleMatch_00000324(puVar1[0x17],0,5,1,1);
  return puVar1;
}

