//@flags: fpreg
//! DllBattle:0x000C707C sub_DllBattle_000C707C
#include "types.h"
#include "proto/sub_DllBattle_0004FB5C.h"
#include "DllBattle/sub_DllBattle_000504E4.h"
#include "proto/sub_DllBattle_00050AB4.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_0006B618.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/sub_DllBattle_00075DB4.h"
#include "DllBattle/Unk_DllBattle_Unit517D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_DllBattle_000C707C(u32 value, Unk_DllBattle_ObjOwner *objOwner, u32 value2)
{
  bool flag;
  u32 count;
  Unk_DllBattle_PokeParam *pokeParam;
  int value3;
  u32 index;
  u8 value4 [12];
  
  count = sub_DllBattle_00071668(2);
  flag = sub_DllBattle_000504E4(count & 0xff,value2);
  if (!flag) {
    count = sub_DllBattle_00050AB4(objOwner,value2);
    count = sub_DllBattle_0004FB5C(objOwner,count | 0x100,value4);
    index = 0;
    while (index < count) {
        pokeParam = sub_DllBattle_00058C4C(objOwner,(u32)value4[index]);
        value3 = sub_DllBattle_00075DB4(pokeParam,8);
        if (value3 != 0) {
          sub_DllBattle_0006B618(0x42,1);
        }
        index = index + 1 & 0xff;
    }
  }
  return;
}

