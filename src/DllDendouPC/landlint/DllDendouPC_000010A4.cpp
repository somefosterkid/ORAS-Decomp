//! DllDendouPC:0x000010A4 sub_DllDendouPC_000010A4
#include "types.h"
#include "DllDendouPC/sub_DllDendouPC_000002B0.h"
#include "DllDendouPC/sub_DllDendouPC_000002B8.h"
#include "DllDendouPC/sub_DllDendouPC_000002C8.h"
#include "DllDendouPC/sub_DllDendouPC_000019C0.h"
#include "DllDendouPC/Unk_DllDendouPC_struct_00000650.h"
#include "DllDendouPC/Unk_DllDendouPC_struct_00000650_28.h"
#include "DllDendouPC/Unk_DllDendouPC_struct_00000650_28_0.h"
#include "DllDendouPC/Unk_DllDendouPC_struct_00000650_28_4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" s32 sub_main_003F584C(u8 *p);
extern "C" int sub_DllDendouPC_000010A4(Unk_DllDendouPC_struct_00000650 *object) {
  u32 value;
  Unk_DllDendouPC_struct_00000650_28_0 *object2;
  Unk_DllDendouPC_struct_00000650_28 *object3;
  float value2 [3];
  
  object3 = object->m_28;
  object2 = object3->m_0;
  if (!(object2->m_ac != 2)) {
    sub_DllDendouPC_000002B8(object2->m_4,1,0x43,&object2->m_a0);
    value = sub_DllDendouPC_000002C8(object3->m_4->m_18);
    sub_DllDendouPC_000019C0(object,value);
    return 5;
  }
  else {
    sub_DllDendouPC_000002B0(value2,object2->m_4,1,0x43);
    value2[0] = value2[0] + object2->m_94;
    value2[1] = value2[1] + object2->m_98;
    value2[2] = value2[2] + object2->m_9c;
    sub_DllDendouPC_000002B8(object2->m_4,1,0x43,value2);
    object2->m_ac = (object2->m_ac + 1);
    return 6;
  }
}

