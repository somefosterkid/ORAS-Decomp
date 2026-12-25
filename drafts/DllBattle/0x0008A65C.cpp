//@flags: fpregO2
//! DllBattle:0x0008A65C sub_DllBattle_0008A65C
#include "types.h"
#include "Unk_Words.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

// 20-byte record: two words, four halfwords, one word
struct BattleRec20 {
    u32 a;
    u32 b;
    u16 c;
    u16 d;
    u16 e;
    u16 f;
    u32 g;
};

extern "C" int sub_DllBattle_00000508(...);
extern "C" undefined4 sub_DllBattle_00000510(...);
extern "C" undefined4 sub_DllBattle_00000518(...);
extern "C" undefined4 sub_DllBattle_00000528(...);
extern "C" undefined4 sub_DllBattle_00000A38(...);
extern "C" int * sub_DllBattle_00000A40(...);
extern "C" int sub_DllBattle_00001C90(...);
extern "C" void sub_DllBattle_00064AAC(int param_1,int param_2,BattleRec20 *param_3);
//! DllBattle:0x0008A65C sub_DllBattle_0008A65C
extern "C" void sub_DllBattle_0008A65C(undefined4 param_1,int param_2,u8 *param_3)
{
  int param_2_c15 = param_2;
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uStack_78 [7];
  undefined4 uStack_5c [7];
  BattleRec20 rec;
  BattleRec20 tmp;
  
  iVar3 = *(int *)(param_3 + 0xc);
  uStack_78[0] = 0;
  uStack_78[1] = 0;
  uStack_78[2] = 0;
  uStack_78[3] = 0;
  uStack_78[4] = 0;
  uStack_78[5] = 0;
  uStack_78[6] = 0;
  uStack_5c[0] = 0;
  uStack_5c[1] = 0;
  uStack_5c[2] = 0;
  uStack_5c[3] = 0;
  uStack_5c[4] = 0;
  uStack_5c[5] = 0;
  uStack_5c[6] = 0;
  sub_DllBattle_00001C90(param_1,uStack_78,0x18,1);
  sub_DllBattle_00001C90(param_1,uStack_5c,0x18,1);
  piVar2 = *(int **)(param_2_c15 + iVar3 * 4 + 0x418);
  if (piVar2 != (int *)0x0) {
    undefined4 *pA = uStack_78;
    undefined4 *pB = uStack_5c;
    uVar1 = sub_DllBattle_00000A38(piVar2[2]);
    uVar1 = sub_DllBattle_00000510(uVar1,pA);
    undefined4 a_71 = uVar1;
    uVar1 = sub_DllBattle_00000518(piVar2[2],a_71);
    rec.a = 0;
    rec.b = 0;
    rec.c = 0;
    rec.d = 0;
    rec.e = 0;
    rec.f = 0;
    sub_DllBattle_00000508
              (*(undefined4 *)(*piVar2 + 0x80),*(undefined4 *)(*(int *)(*piVar2 + 400) + 0x9bc));
    piVar2 = (int *)sub_DllBattle_00000A40();
    int * piVar2_t99 = piVar2;
    (**(code **)(*piVar2_t99 + 0x10))(&tmp,piVar2_t99,pB);
    rec = tmp;
    uVar1 = sub_DllBattle_00000528(uVar1);
    sub_DllBattle_00064AAC(uVar1,0,&rec);
  }
  return;
}
