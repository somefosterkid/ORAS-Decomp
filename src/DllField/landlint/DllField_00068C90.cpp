//! DllField:0x00068C90 sub_DllField_00068C90
#include "types.h"
#include "DllField/Unk_DllField_00001300_Obj.h"
#include "DllField/Unk_DllField_000D2BE0.h"
#include "DllField/Unk_DllField_struct_00068A04.h"
#include "DllField/Unk_DllField_this_0006895C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)

extern "C" void sub_DllField_00068C90(Unk_DllField_struct_00068A04 *object) {
  Unk_DllField_00001300_Obj *obj;
  u8 value;
  
  if (sub_DllField_00003970(object->m_18) == object->m_44) {
    obj = sub_DllField_00001300(object->m_28,0x185);
    { u8 value2 = obj->m_b7 & 0xfe; obj->m_b7 = value2; }
    obj = sub_DllField_00001300(object->m_28,0x18b);
    value = obj->m_b7 & 0xfe;
  }
  else {
    obj = sub_DllField_00001300(object->m_28,0x185);
    obj->m_b7 = obj->m_b7 & 0xfe | 1;
    obj = sub_DllField_00001300(object->m_28,0x18b);
    value = obj->m_b7 & 0xfe | 1;
  }
  obj->m_b7 = value;
  return;
}

