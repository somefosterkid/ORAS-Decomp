//@flags: fpreg
// one step of a value running from m_4 to m_8 in m_14 frames, three easings
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E60C4.h"
#include "DllBattle/Unk_DllBattle_vtable_000E610C.h"
#include "DllBattle/sub_DllBattle_00001F58.h"
#include "DllBattle/sub_DllBattle_00001F50.h"
#include "DllBattle/Unk_DllBattle_vtable_000E6130.h"
#include "DllBattle/sub_DllBattle_00001F60.h"
#include "DllBattle/sub_DllBattle_00000C90.h"

//! DllBattle:0x000D702C sub_DllBattle_000D702C
extern "C" f32 *sub_DllBattle_000D702C(Unk_DllBattle_vtable_000E60C4 *object) {
    f32 value2;
    s32 value3;
    s32 value4;

    if (object->m_18 != 1) {
        value4 = object->m_14;
        value3 = object->m_10 + 1;
        object->m_10 = value3;
        if (value4 > value3) {
            value2 = object->m_4;
            object->m_c = (((object->m_8 - value2) * (f32) value3) / (f32) value4) + value2;
        } else {
            object->m_18 = 1U;
            object->m_c = object->m_8;
        }
    }
    return &object->m_c;
}

//! DllBattle:0x000D7140 sub_DllBattle_000D7140
extern "C" f32 *sub_DllBattle_000D7140(Unk_DllBattle_vtable_000E610C *object2)
{
  s32 value5;
  s32 value6;
  f32 value7;
  f32 value8;

  if (object2->m_18 != 1) {
    value6 = object2->m_14;
    value5 = object2->m_10 + 1;
    object2->m_10 = value5;
    if (value6 > value5) {
      value8 = (f32)value6;
      value7 = (f32)(value6 - value5);
      value7 = sub_DllBattle_00001F58(value7 / value8);
      value7 = sub_DllBattle_00001F50(value7 * 40.743664);
      object2->m_c = object2->m_4 + (object2->m_8 - object2->m_4) * value7;
    }
    else {
      object2->m_18 = 1;
      object2->m_c = object2->m_8;
    }
  }
  return &object2->m_c;
}

//! DllBattle:0x000D71D0 sub_DllBattle_000D71D0
extern "C" f32 *sub_DllBattle_000D71D0(Unk_DllBattle_vtable_000E6130 *object2)
{
  f32 value9;
  f32 value7;
  s32 value6;

  if (object2->m_18 != 1) {
    value6 = object2->m_10 + 1;
    object2->m_10 = value6;
    if (value6 < object2->m_14) {
      s32 value10 = value6;  // needed for the match
      value7 = (f32)value10;
      value9 = (f32)object2->m_14;
      value9 = sub_DllBattle_00001F60(value7 / value9);
      value9 = sub_DllBattle_00000C90(value9 * 40.743664);
      object2->m_c = object2->m_8 - (object2->m_8 - object2->m_4) * value9;
    }
    else {
      object2->m_18 = 1;
      object2->m_c = object2->m_8;
    }
  }
  return &object2->m_c;
}
