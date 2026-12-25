//@flags: fpregO2
//! DllBattle:0x00091544 sub_DllBattle_00091544
// fuzzy twin of DllBattle:0x0008A65C sub_DllBattle_0008A65C (tools/g6/fuzzytwin.py, similarity 0.972)
#include "types.h"
#include "Unk_Words.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00000508(...);
extern "C" undefined4 sub_DllBattle_00000510(...);
extern "C" undefined4 sub_DllBattle_00000518(...);
extern "C" undefined4 sub_DllBattle_00000528(...);
extern "C" undefined4 sub_DllBattle_00000A38(...);
extern "C" int * sub_DllBattle_00000A40(...);
extern "C" int sub_DllBattle_00001C90(...);
extern "C" void sub_DllBattle_00064AAC(int param_1,int param_2,undefined4 *param_3);

// 20-byte record passed to sub_00064AAC: two words and four halfwords are zero-initialised
struct BtlRec20 {
  u32 a;
  u32 b;
  u16 c;
  u16 d;
  u16 e;
  u16 f;
  u32 g;
};

extern "C" void sub_DllBattle_00091544(undefined4 param_1,int param_2,u8 *param_3)
{
  int param_2_c15 = param_2;
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uStack_78 [7];
  undefined4 uStack_5c [7];
  BtlRec20 rec40;
  BtlRec20 rec2c;
  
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
    undefined4 *p78 = uStack_78;
    undefined4 *p5c = uStack_5c;
    uVar1 = sub_DllBattle_00000A38(piVar2[2]);
    uVar1 = sub_DllBattle_00000510(uVar1,p78);
    undefined4 a_71 = uVar1;
    uVar1 = sub_DllBattle_00000518(piVar2[2],a_71);
    rec40.a = 0;
    rec40.b = 0;
    rec40.c = 0;
    rec40.d = 0;
    rec40.e = 0;
    rec40.f = 0;
    int *q = (int *)*piVar2;
    q += 0x80/4;
    int a0 = *q;
    sub_DllBattle_00000508(a0, q[0x998/4]);
    piVar2 = (int *)sub_DllBattle_00000A40();
    int * piVar2_t99 = piVar2;
    (**(code **)(*piVar2_t99 + 0x10))(&rec2c,piVar2_t99,p5c);
    rec40 = rec2c;
    uVar1 = sub_DllBattle_00000528(uVar1);
    sub_DllBattle_00064AAC(uVar1,0,(undefined4 *)&rec40);
  }
  return;
}
