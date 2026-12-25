//! DllBattle:0x0007428C sub_DllBattle_0007428C
#include "types.h"
#include "Unk_main_vtable_005E1930.h"
#include "nw_ut_LinkIter.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

// 0x28-byte request record built on the stack and handed to sub_DllBattle_00000E78
// (belongs in a shared DllBattle header)
struct Unk_DllBattle_Req28 {
  u8 kind;                          // +0x00
  s32 a;                            // +0x04
  Unk_main_vtable_005E1930 *b;      // +0x08
  u8 flag;                          // +0x0c
  s32 v;                            // +0x10
  s32 w;                            // +0x14
  f32 f;                            // +0x18
  u32 n;                            // +0x1c
  int *p;                           // +0x20
  int *q;                           // +0x24
};

extern "C" int * _ZnwjP13Unk_main_Heap(...);
extern "C" int sub_DllBattle_00000E78(int, Unk_DllBattle_Req28 *);
extern "C" int sub_DllBattle_00001860(int *, int *, int *);
//! DllBattle:0x0007428C sub_DllBattle_0007428C
extern "C" void sub_DllBattle_0007428C(int *param_1,int param_2,Unk_main_vtable_005E1930 *param_3,undefined1 param_4)
{
    
    undefined1 param_4_c32;
    
    int* piVar1;
    
    
    
    
    Unk_DllBattle_Req28 rec;
    
    int kHeld1 = 1;
    undefined4 uStack_30 = *(undefined4 *)(*param_1 + 0xcc);
    undefined4 a_72_t97 = uStack_30;
    int * piVar2 = (int *)param_1[2];
    if ((int *)param_1[2] != param_1 + 2) {
        do {
            int *e = piVar2 - 7;
            Unk_main_vtable_005E1930 * pUVar4 = (Unk_main_vtable_005E1930 *)e[0];
            piVar1 = (int *)*piVar2;
            bool bVar5 = pUVar4 == (Unk_main_vtable_005E1930 *)param_2;
            if (bVar5) {
                pUVar4 = (Unk_main_vtable_005E1930 *)e[1];
            }
            if (bVar5 && pUVar4 == param_3) {
                return;
            }
            piVar2 = piVar1;
        } while (nw::ut::LinkIter<int>(piVar1) != nw::ut::LinkIter<int>(param_1 + 2));
    }
    piVar1 = *(int **)(*param_1 + 0x1c);
    f32 fVar6 = *(f32 *)(*param_1 + 0x2c);
    piVar2 = (int *)_ZnwjP13Unk_main_Heap(0x24,piVar1);
    if (piVar2 != (int *)0x0) {
        *piVar2 = 0;
        piVar2[1] = 0;
        piVar2[2] = 0;
        piVar2[3] = 0;
        piVar2[4] = 0;
        piVar2[5] = 0;
        piVar2[6] = 0;
        piVar2[7] = 0;
        piVar2[8] = 0;
        piVar2[7] = 0;
        piVar2[8] = 0;
    }
    param_4_c32 = param_4;
    *(undefined1 *)(piVar2 + 2) = param_4_c32;
    *piVar2 = param_2;
    piVar2[1] = (int)param_3;
    rec.kind = 0x10;
    rec.flag = 0;
    rec.v = 0;
    rec.w = 0;
    rec.n = 0x80;
    rec.p = piVar2 + 4;
    rec.q = piVar2 + 3;
    rec.a = param_2;
    rec.b = param_3;
    rec.f = fVar6;
    rec.v = (**(code **)(*piVar1 + 0x34))(piVar1);
    int iVar3 = *piVar2;
    if ((iVar3 == 0xa0 || iVar3 == 0x20) || (iVar3 == 0x1f || iVar3 == 0x69)) {
        rec.flag = kHeld1;
        rec.w = (**(code **)(**(int **)(*param_1 + 0x28) + 0x34))(*(int **)(*param_1 + 0x28));
    }
    sub_DllBattle_00000E78(a_72_t97,&rec);
    int * val_2 = param_1 + 1;
    int * val = param_1 + 2;
    sub_DllBattle_00001860(val_2,val,piVar2 + 7);
    return;
}
