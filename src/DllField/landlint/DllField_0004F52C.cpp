//! DllField:0x0004F52C sub_DllField_0004F52C
#include "types.h"

#include "DllField/Unk_DllField_9E060_Parts.h"
#include "DllField/sub_DllField_00002430.h"
#include "DllField/sub_DllField_00002700.h"

extern "C" s32 sub_DllField_0004F52C(Unk_DllField_0004F52C_Self *self, Unk_DllField_0004F52C_Arg *arg)
{
  u32 *mode;
  u16 id;
  Unk_DllField_Heap *heap;
  s32 kind;
  u32 value;
  Unk_DllField_0004F52C_Rec rec;

  mode = sub_DllField_00002700(self->m_44, "g_mode");
  if (mode != 0) {
    value = *mode;
  }
  id = arg->m_4;
  if (mode == 0) {
    value = 0;
  }
  heap = sub_DllField_00000278(8);
  kind = arg->m_8;
  sub_DllField_00002430(heap, id, &rec);
  if (rec.m_6 == 0) {
    switch (kind) {
    case 0x16:
      kind = 0;
      break;
    case 0x17:
      kind = 10;
      break;
    case 0x18:
      kind = 2;
      break;
    case 0x19:
      kind = 18;
      break;
    default:
      sub_DllField_00000330(0, 0, 0);
      break;
    }
  } else if ((value & 0xffff) < 0x1388U) {
    switch (kind) {
    case 0x16:
      kind = 3;
      break;
    case 0x17:
      kind = 8;
      break;
    case 0x18:
      kind = 5;
      break;
    case 0x19:
      kind = 19;
      break;
    default:
      sub_DllField_00000330(0, 0, 0);
      break;
    }
  } else {
    switch (kind) {
    case 0x16:
      kind = 4;
      break;
    case 0x17:
      kind = 9;
      break;
    case 0x18:
      kind = 6;
      break;
    case 0x19:
      kind = 20;
      break;
    default:
      sub_DllField_00000330(0, 0, 0);
      break;
    }
  }
  return kind;
}
