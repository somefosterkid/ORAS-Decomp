//! 0x00134E04 sub_main_00134E04
#include "types.h"
#include "proto/sub_main_00154270.h"
#include "main/sub_main_001546B4.h"
#include "main/sub_main_00154CFC.h"
#include "main/Unk_sub_main_00134E04_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes



extern int data_005B0FE8;
extern int data_005B0FF4;
extern "C" void sub_main_00134E04(Unk_sub_main_00134E04_Arg0 *param_1) {
  sub_main_00154CFC(2,&param_1->m_194);
  sub_main_00154270(0x8893,param_1->m_194);
  sub_main_001546B4(0x8893,0xc,&data_005B0FE8,0x88e4);
  sub_main_00154270(0x8893,0);
  sub_main_00154270(0x8892,param_1->m_198);
  sub_main_001546B4(0x8892,0x10,&data_005B0FF4,0x88e4);
  sub_main_00154270(0x8892,0);
  return;
}

