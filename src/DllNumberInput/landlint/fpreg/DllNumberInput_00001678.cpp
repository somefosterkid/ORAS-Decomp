//@flags: fpreg
//! DllNumberInput:0x00001678 sub_DllNumberInput_00001678
#include "types.h"
#include "DllNumberInput/sub_DllNumberInput_00000218.h"
#include "DllNumberInput/sub_DllNumberInput_00000330.h"
#include "DllNumberInput/sub_DllNumberInput_00000338.h"
#include "DllNumberInput/sub_DllNumberInput_00000340.h"
#include "DllNumberInput/sub_DllNumberInput_00000348.h"
#include "DllNumberInput/sub_DllNumberInput_00000350.h"
#include "DllNumberInput/Unk_DllNumberInput_struct_000014D8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes






extern u32 data_DllNumberInput_000021B8[];

extern "C" void sub_DllNumberInput_00001678(u32 *param_1, u32 param_2, int param_3, Unk_DllNumberInput_struct_000014D8 *param_4) {
  int iVar1;
  u32 uVar2;
  u32 uVar3;

  iVar1 = sub_DllNumberInput_00000218(0x30,param_4->m_4);
  uVar2 = iVar1;
  if (iVar1 != 0) {
    uVar2 = sub_DllNumberInput_00000330(iVar1,param_4->m_4,*param_1,0x26,0xffffffff);
  }
  param_1[5] = uVar2;
  sub_DllNumberInput_00000338(uVar2,1,param_4->m_4);
  uVar3 = 0;
  do {
    iVar1 = data_DllNumberInput_000021B8[uVar3 * 3];
    sub_DllNumberInput_00000340
              (param_1[5],param_4->m_4,iVar1,param_2,
               data_DllNumberInput_000021B8[uVar3 * 3 + 1],data_DllNumberInput_000021B8[uVar3 * 3 + 2],
               iVar1 + 4,iVar1 + 0x50,iVar1 + 0x2a,iVar1 + 0x76,iVar1 + 0x9c,0);
    if ((param_3 == 0) && (uVar3 - 10 < 0x1a)) {
      sub_DllNumberInput_00000348(param_1[5],data_DllNumberInput_000021B8[uVar3 * 3],1);
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x26);
  sub_DllNumberInput_00000350(param_1[5],0);
  return;
}
