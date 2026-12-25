//@flags: O2
//! DllField:0x0008786C sub_DllField_0008786C
#include "types.h"
#include "DllField/Unk_DllField_0008DC1C.h"
#include "DllField/FieldMoveActorModel.h"
#include "DllField/FieldMonMessage.h"
#include "DllField/sub_DllField_0008786C.h"

extern "C" s32 sub_DllField_0008786C(FieldEvTable *fieldEvTable, u32 index, FieldMoveActor *fieldMoveActor)
{
  FieldMoveActor *fieldMoveActor2 = fieldMoveActor;  // needed for the match
  s32 result;
  s32 index2;
  s32 value;
  s32 value2;
  s32 count;
  s32 index3;
  Unk_DllField_Rec15C *rec15C;

  if (index >= 0x29) {
    sub_DllField_00000330(0, 0, 0);
    return 0;
  } else {
    result = 0;
    value = fieldEvTable->m_dc;
    if (value != 0) {
      index2 = 0;
      do {
        if (((fieldMoveActor2 == 0) || (fieldEvTable->m_d8[index2].m_14 == fieldMoveActor2)) &&
            (fieldEvTable->m_d8[index2].m_c == fieldEvTable->m_34[index])) {
          result = result + 1;
        }
        value = value + -1;
        index2 = index2 + 1;
      } while (value != 0);
      return result;
    }
    value2 = fieldEvTable->m_dc;
    count = 0;
    if (value2 != 0) {
      rec15C = fieldEvTable->m_d8;
      index3 = 0;
      do {
        if (((fieldMoveActor == 0) || (rec15C[index3].m_14 == fieldMoveActor)) &&
            (rec15C[index3].m_c == fieldEvTable->m_34[index])) {
          count += 1;
        }
        value2 -= 1;
        index3 += 1;
      } while (value2 != 0);
      return count;
    }
    return 0;
  }
}
