//@flags: fpregO2
//! 0x004C040C sub_main_004C040C
#include "types.h"
#include "main/sub_main_00195078.h"
#include "main/sub_main_00300CDC.h"
#include "main/sub_main_004BF6FC.h"
#include "main/sub_main_004BF748.h"
#include "main/sub_main_004BF798.h"
#include "main/Unk_sub_main_004C040C_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes





extern "C" bool sub_main_004C040C(Unk_sub_main_004C040C_Arg0 *param_1, u32 param_2, u32 param_3, u32 param_4) {
  u32 param_3_c = param_3;
  u32 uVar1;
  u8 *a0;
  
  Unk_SndRefTable *table = sub_main_004BF748(param_1->m_4);
  a0 = sub_main_004BF798(table,param_4);
  uVar1 = sub_main_004BF6FC(a0);
  if (uVar1 != 0) {
    sub_main_00300CDC(param_2,uVar1,0x26);
    sub_main_00195078(param_3_c,uVar1 + 0x26);
  }
  return uVar1 != 0;
}

