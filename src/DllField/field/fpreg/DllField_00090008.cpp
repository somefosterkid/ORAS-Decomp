//@flags: fpreg
//! DllField:0x00090008 sub_DllField_00090008
#include "types.h"
#include "DllField/FieldMoveProbe.h"
#include "DllField/FieldMoveCtrl.h"
#include "DllField/sub_DllField_00000CA8.h"
#include "DllField/sub_DllField_00000CF8.h"
#include "DllField/sub_DllField_00000D60.h"
#include "DllField/sub_DllField_000046F0.h"
#include "DllField/sub_DllField_000046F8.h"
#include "DllField/sub_DllField_00068884.h"

extern "C" u32 sub_DllField_00090008(FieldMoveCtrl *fieldMoveCtrl,u32 value)
{
  bool flag;
  int value2;
  FieldMoveQuery auStack;
  FieldMoveQuery fieldMoveQuery;
  FieldMoveQuery fieldMoveQuery2;
  u32 value3;
  
  if ((((fieldMoveCtrl->m_24 != '\x04' && fieldMoveCtrl->m_24 != '\r') && (fieldMoveCtrl->m_24 != '\x0e' && fieldMoveCtrl->m_24 != '\x0f')) &&
      (fieldMoveCtrl->m_24 != '\x10' && fieldMoveCtrl->m_24 != '\x11')) && (fieldMoveCtrl->m_24 != '\x12' && fieldMoveCtrl->m_24 != '\x13')) {
    sub_DllField_0008F6EC(&auStack,fieldMoveCtrl->m_34->m_10C->m_7C,fieldMoveCtrl->m_34->m_10C);
    sub_DllField_0008F6EC(&fieldMoveQuery2,fieldMoveCtrl->m_34->m_10C->m_7C,fieldMoveCtrl->m_34->m_10C);
    sub_DllField_0008F6EC(&fieldMoveQuery,fieldMoveCtrl->m_34->m_10C->m_7C,fieldMoveCtrl->m_34->m_10C);
    flag = false;
    sub_DllField_00000DC0(fieldMoveCtrl->m_C,&fieldMoveQuery);
    sub_DllField_00000CA8(fieldMoveCtrl->m_C,value,&fieldMoveQuery2,1);
    sub_DllField_0008F50C(&auStack,&fieldMoveQuery2);
    value2 = sub_DllField_00000D60(fieldMoveCtrl->m_C,&auStack,&value3);
    if (value2 == 0) {
      return 0;
    }
    value2 = sub_DllField_000046F0(value3);
    if (value2 != 0) {
      flag = true;
      sub_DllField_00000CF8(value,&auStack,1);
      value2 = sub_DllField_00000D60(fieldMoveCtrl->m_C,&auStack,&value3);
      if (value2 == 0) {
        return 0;
      }
    }
    value2 = sub_DllField_00000D68(value3);
    if (value2 == 0) {
      value2 = sub_DllField_000046F8(value3);
      if (value2 == 0) {
        return 0;
      }
      if (flag) {
        value2 = sub_DllField_00068884(fieldMoveCtrl,&fieldMoveQuery,value,2);
        if (value2 == 0) {
          return 2;
        }
      }
      else {
        value2 = sub_DllField_00068884(fieldMoveCtrl,&fieldMoveQuery,value,1);
        if (value2 == 0) {
          return 1;
        }
      }
    }
  }
  return 0;
}

