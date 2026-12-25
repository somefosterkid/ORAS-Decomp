//! DllSequence:0x000113C8 sub_DllSequence_000113C8
#include "types.h"
#include "Unk_main_vtable_005E1930.h"
struct Unk_FieldCamParams;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSequence_000002B8(Unk_FieldCamParams* self, f32 v);
extern "C" void sub_DllSequence_000017A8(undefined4 *, int, Unk_main_vtable_005E1930 *, Unk_main_vtable_005E1930 *, int, int);
extern "C" void sub_DllSequence_0000A3A4(undefined4 *, int, s32);
extern "C" void sub_DllSequence_000113C8(u8 *param_1)
{
  int rp19_0;
  int rp33_1;
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  Unk_main_vtable_005E1930 *pUVar4;
  Unk_main_vtable_005E1930 *pUVar5;
  int iVar6;
  float fVar7;
  
  pUVar5 = *(Unk_main_vtable_005E1930 **)(param_1 + 0x2c);
  iVar6 = *(int *)(param_1 + 0x30);
  { int c11_0 = *(int *)(param_1 + 0x10); iVar2 = *(int *)(c11_0 + *(int *)(param_1 + 0x18) * 0x18 + 4); }
  puVar3 = (undefined4 *)(*(int *)(param_1 + 0xc) + 0x14c);
  pUVar4 = *(Unk_main_vtable_005E1930 **)(*(int *)(param_1 + 0xc) + 0x280);
  sub_DllSequence_0000A3A4(puVar3,iVar2, 4);
  sub_DllSequence_000017A8(puVar3,iVar2,pUVar4,pUVar5,iVar6,1);
  iVar6 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar6 + 0x80) != 0) {
    fVar7 = 0.0;
    rp19_0 = iVar6 + 0x158;
    piVar1 = *(int **)(rp19_0);
    if (piVar1 != (int *)(rp19_0)) {
      do {
        if (piVar1[-1] == iVar2) {
          if (piVar1[-2] != 0) {
            sub_DllSequence_000002B8(0, 0);
          }
          break;
        }
        piVar1 = (int *)*piVar1;
      } while (piVar1 != (int *)(iVar6 + 0x158));
    }
    if (*(int *)(param_1 + 0x1c) == *(int *)(param_1 + 0x20)) {
      iVar6 = *(int *)(param_1 + 0xc);
      rp33_1 = iVar6 + 0x158;
      piVar1 = *(int **)(rp33_1);
      if (piVar1 != (int *)(rp33_1)) {
        do {
          if (piVar1[-1] == iVar2) {
            if (piVar1[-2] != 0) {
              fVar7 = *(float *)(piVar1[-2] + 0x1c);
            }
            break;
          }
          piVar1 = (int *)*piVar1;
        } while (piVar1 != (int *)(iVar6 + 0x158));
      }
      *(int *)(param_1 + 0x20) = (int)fVar7 + *(int *)(param_1 + 0x1c);
    }
  }
  return;
}

