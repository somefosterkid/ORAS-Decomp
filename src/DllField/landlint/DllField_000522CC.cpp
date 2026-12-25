//@flags: fpreg
//! DllField:0x000522CC sub_DllField_000522CC
#include "types.h"
#include "DllField/sub_DllField_000004A8.h"
#include "DllField/sub_DllField_00000740.h"
#include "DllField/sub_DllField_00000B10.h"
#include "DllField/sub_DllField_00000B20.h"
#include "DllField/sub_DllField_00000E08.h"
#include "DllField/sub_DllField_00001048.h"
#include "DllField/sub_DllField_00002268.h"
#include "DllField/sub_DllField_000029B0.h"
#include "DllField/Unk_sub_DllField_000522CC_Arg1.h"
#include "DllField/Unk_sub_DllField_000522CC_iVar1.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u32 sub_DllField_000522CC(u32 value, Unk_sub_DllField_000522CC_Arg1 *value2) {
  Unk_sub_DllField_000522CC_iVar1 *object;
  Unk_InputDeviceSet *set;
  Unk_InputPad *pad;
  Unk_InputPad *touch;
  u32 value3;
  u32 value4;
  int value5;
  int value6;
  void *context;
  
  value4 = value2->m_4;
  value5 = value2->m_8;
  value6 = value2->m_c;
  object = (Unk_sub_DllField_000522CC_iVar1 *)sub_DllField_00001048();
  context = object->m_c;
  set = sub_DllField_000004A8(context);
  pad = sub_DllField_00000B20(set,0);
  set = sub_DllField_000004A8(context);
  touch = sub_DllField_00000B10(set,0);
  set = sub_DllField_000004A8(context);
  context = sub_DllField_00002268(set,0);
  value3 = sub_DllField_000029B0(pad,0);
  if ((((value3 & value4) == 0) &&
      ((value5 == 0 || (object = (Unk_sub_DllField_000522CC_iVar1 *)sub_DllField_00000E08(touch), object == 0)))) &&
     ((value6 == 0 || (object = (Unk_sub_DllField_000522CC_iVar1 *)sub_DllField_00000740(context), object == 0)))) {
    return 0;
  }
  return 1;
}

