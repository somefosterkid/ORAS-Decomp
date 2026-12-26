//! main:0x003248B4 sub_main_003248B4
#include "types.h"
#include "Unk_main_vtable_005DBEB4.h"
#include "main/sub_main_003244F4.h"

extern "C" u32 *sub_main_003248B4(Unk_main_vtable_005DBEB4 *object, u32 *ptr) {
  u32 *cmd;
  u8 value;

  cmd = ptr;
  object->m_668[object->m_24] = object->m_658;
  { u8 rc = object->m_24 + 1; value = rc; }
  object->m_24 = value;
  if (((u32) (value + 1) > 0x1AU) || ((u32) (object->m_25 + 7) > 0x20U) || ((u32) (object->m_26 + 7) > 0x20U)) {
    cmd = sub_main_003244F4(object, cmd);
  }
  return cmd;
}
