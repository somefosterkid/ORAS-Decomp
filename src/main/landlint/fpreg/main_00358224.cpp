//@flags: fpreg
//! 0x00358224 sub_main_00358224
#include "types.h"
#include "main/sub_main_003579B0.h"
#include "main/sub_main_00117550.h"
#include "proto/sub_main_004C80E0.h"
#include "main/sub_main_00357E28.h"
#include "proto/sub_main_0044FC88.h"
#include "main/sub_main_004C7F50.h"
#include "main/sub_main_004C86EC.h"
#include "main/Unk_main_struct_00357D00.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes







extern "C" u32 sub_main_00358224(Unk_main_struct_00357D00 *param_1) {
  u32 uVar1;
  Unk_InputPad *pad;
  int iVar2;
  
  pad = sub_main_00117550(param_1->m_c,0);
  iVar2 = sub_main_004C86EC(pad,0x10,0);
  if (iVar2 != 0) {
    sub_main_0044FC88(0x6003b,0,0xffffffff, 0);
    return 0xfffffffd;
  }
  iVar2 = sub_main_004C86EC(pad,0x20,0);
  if (iVar2 != 0) {
    if (param_1->m_5c == -1) {
      sub_main_0044FC88(0x6003c,0,0xffffffff, 0);
      return 0xfffffffe;
    }
    if ((param_1->m_5c != -2) && (iVar2 = sub_main_00357E28(param_1, param_1->m_5c), iVar2 != 0)) {
      sub_main_0044FC88(0x6003d,0,0xffffffff, 0);
      return 0xffffffff;
    }
  } else {
    uVar1 = sub_main_004C80E0(param_1->m_c,1);
    iVar2 = sub_main_004C7F50(uVar1,4);
    if ((iVar2 != 0) && (iVar2 = sub_main_003579B0(param_1,0xffffffff), iVar2 != 0)) {
      sub_main_0044FC88(0x6003d,0,0xffffffff, 0);
    }
    iVar2 = sub_main_004C7F50(uVar1,8);
    if ((iVar2 != 0) && (iVar2 = sub_main_003579B0(param_1,1), iVar2 != 0)) {
      sub_main_0044FC88(0x6003d,0,0xffffffff, 0);
    }
  }
  return 0xffffffff;
}

