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

extern "C" u32 sub_DllField_00090008(FieldMoveCtrl *param_1,u32 param_2)
{
  bool bVar2;
  int iVar3;
  FieldMoveQuery auStack_c0;
  FieldMoveQuery auStack_88;
  FieldMoveQuery auStack_50;
  u32 auStack_18;
  
  if ((((param_1->m_24 != '\x04' && param_1->m_24 != '\r') && (param_1->m_24 != '\x0e' && param_1->m_24 != '\x0f')) &&
      (param_1->m_24 != '\x10' && param_1->m_24 != '\x11')) && (param_1->m_24 != '\x12' && param_1->m_24 != '\x13')) {
    {  sub_DllField_0008F6EC(&auStack_c0,param_1->m_34->m_10C->m_7C,param_1->m_34->m_10C); }
    {  sub_DllField_0008F6EC(&auStack_50,param_1->m_34->m_10C->m_7C,param_1->m_34->m_10C); }
    {  sub_DllField_0008F6EC(&auStack_88,param_1->m_34->m_10C->m_7C,param_1->m_34->m_10C); }
    bVar2 = false;
    sub_DllField_00000DC0(param_1->m_C,&auStack_88);
    sub_DllField_00000CA8(param_1->m_C,param_2,&auStack_50,1);
    sub_DllField_0008F50C(&auStack_c0,&auStack_50);
    iVar3 = sub_DllField_00000D60(param_1->m_C,&auStack_c0,&auStack_18);
    if (iVar3 == 0) {
      return 0;
    }
    iVar3 = sub_DllField_000046F0(auStack_18);
    if (iVar3 != 0) {
      bVar2 = true;
      sub_DllField_00000CF8(param_2,&auStack_c0,1);
      iVar3 = sub_DllField_00000D60(param_1->m_C,&auStack_c0,&auStack_18);
      if (iVar3 == 0) {
        return 0;
      }
    }
    iVar3 = sub_DllField_00000D68(auStack_18);
    if (iVar3 == 0) {
      iVar3 = sub_DllField_000046F8(auStack_18);
      if (iVar3 == 0) {
        return 0;
      }
      if (bVar2) {
        iVar3 = sub_DllField_00068884(param_1,&auStack_88,param_2,2);
        if (iVar3 == 0) {
          return 2;
        }
      }
      else {
        iVar3 = sub_DllField_00068884(param_1,&auStack_88,param_2,1);
        if (iVar3 == 0) {
          return 1;
        }
      }
    }
  }
  return 0;
}

