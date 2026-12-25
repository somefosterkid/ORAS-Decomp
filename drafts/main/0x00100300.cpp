//! 0x00100300 sub_main_00100300
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DA5B4.h"
#include "Unk_main_vtable_005DA894.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z11Unk_WStrLenPKt(...);
extern "C" int _Z12sub_00184910j(...);
extern "C" short *sub_main_001003CC(short *);
extern "C" undefined4 *sub_main_0017F3C8(Unk_main_vtable_005DA894 *);
extern "C" short *sub_main_00186220(Unk_main_vtable_005DA894 *);
extern "C" void sub_main_0030182C(int);
extern "C" short * sub_main_00100300(Unk_main_vtable_005DA5B4 *param_1)
{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *xo_r0;
  short *psVar6;
  code *pcVar7;
  Unk_main_vtable_005D66D0 *ua_r4;
  short *psVar8;
  int ua_r7;
  Unk_main_vtable_005DA894 *ua_r8;
  short *psVar9;
  bool in_ZR;
  bool bVar10;
  
  if ((!in_ZR) && (iVar2 = _Z11Unk_WStrLenPKt(param_1), iVar2 != 0)) {
    iVar3 = _Z11Unk_WStrLenPKt((Unk_main_vtable_005DA5B4 *)ua_r4);
    psVar9 = *(short **)(ua_r7 + 4);
    puVar4 = sub_main_0017F3C8(ua_r8);
    iVar5 = puVar4[1];
    iVar2 = iVar3 + iVar2 + 1;
    bVar10 = iVar5 == 0;
    if (!bVar10) {
      iVar5 = iVar5 + -4;
      bVar10 = iVar5 == 0;
    }
    if (!bVar10) {
      pcVar7 = *(code **)(iVar5 + -8);
      if (pcVar7 == (code *)0x0) {
        sub_main_0030182C((int)(iVar5 + -8));
      }
      else {
        (*pcVar7)();
      }
    }
    _Z12sub_00184910j(iVar2 * 2 + 4);
    *xo_r0 = iVar2;
    ((int * *)puVar4)[1] = xo_r0 + 1;
    *(undefined2 *)(xo_r0 + 1) = 0;
    psVar8 = (short *)puVar4[1];
    sub_main_001003CC(psVar8);
    psVar8 = psVar8 + iVar3;
    psVar6 = psVar8;
    do {
      sVar1 = *psVar9;
      psVar9 = psVar9 + 1;
      *psVar6 = sVar1;
      psVar6 = psVar6 + 1;
    } while (sVar1 != 0);
    return psVar8;
  }
  psVar9 = (short *)sub_main_00186220(ua_r8);
  return psVar9;
}

