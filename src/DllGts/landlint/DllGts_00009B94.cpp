//! DllGts:0x00009B94 sub_DllGts_00009B94
#include "types.h"
#include "DllGts/sub_DllGts_000007B4.h"
#include "DllGts/Unk_sub_DllGts_00009B94_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" bool sub_DllGts_00009B94(Unk_sub_DllGts_00009B94_Arg0 *param_1, u32 param_2) {
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = sub_DllGts_000007B4(param_2,0x10,0);
  piVar3 = 0;
  if (iVar2 != 0) {
    piVar3 = param_1->m_90;
  }
  bVar1 = iVar2 == 0;
  if (!bVar1 && piVar3 != 0) {
    (**(code **)(*(u8 **)piVar3 + 8))(piVar3,0);
  }
  if (!(bVar1 || piVar3 == 0)) return 0; return 1;
}

