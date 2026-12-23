//! DllField:0x000D371C sub_DllField_000D371C
#include "types.h"
#include "DllField/Unk_DllField_struct_00069260.h"
#include "DllField/Unk_000735FC.h"
#include "Vec3.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
#include "DllField/FieldAnimStep.h"
#include "DllField/Unk_DllField_00001300_Obj.h"


extern "C" u32 sub_DllField_000697F0(u8 *, int);
extern "C" u32 sub_DllField_000698DC(u8 *);


extern "C" void sub_DllField_00073FD0(Vec3 *, u8 *, int, int);


extern "C" u32 sub_DllField_000D371C(Unk_DllField_struct_00069260 *param_1) {
  bool bVar1;
  u32 uVar2;
  int iVar3;
  Unk_000735FC *self;
  float fVar4;
  Vec3 VStack_28;
  
  switch ((param_1->m_12a)) {
  case 0:
      {
    sub_DllField_00074630((FieldAnimStep *)(param_1),0,0,1);
    uVar2 = sub_DllField_000698DC((u8 *)param_1);
    sub_DllField_000697F0((u8 *)param_1,uVar2);
    if (!(0.0 < param_1->m_130)) {
      param_1->m_130 = -2.0f;
      sub_DllField_000699C4((FieldAnimStep *)(param_1),0);
    }
    else {
      param_1->m_130 = 2.0f;
      sub_DllField_000699C4((FieldAnimStep *)(param_1),1);
    }
    param_1->m_12c = 1;
    (param_1->m_12a) = (param_1->m_12a) + 1;
      }
      break;
  case 1:
      {
    iVar3 = sub_DllField_00001260(param_1->m_98,0);
    if (iVar3 != 0) {
      s32 zero = 0;
      iVar3 = sub_DllField_000016F0(param_1->m_98,zero);
      if (iVar3 != 0) {
        sub_DllField_00003990(param_1->m_98,zero);
      }
      param_1->m_12a = 0;
      param_1->m_12c = 0;
      return 0;
    }
      }
      break;
  }
  fVar4 = param_1->m_130;
  sub_DllField_00073FD0(&VStack_28,(u8 *)param_1,0,8);
  bVar1 = false;
  VStack_28.x = VStack_28.x + fVar4;
  if (fVar4 < 0.0f && VStack_28.x < -140.0f) {
    bVar1 = true;
    VStack_28.x = -140.0f;
  }
  else {
    if ((0.0f < fVar4) && (VStack_28.x > 140.0f)) {
      bVar1 = true;
      VStack_28.x = 140.0f;
    }
  }
  Vec3 *pv = &VStack_28;
  self = (Unk_000735FC *)(sub_DllField_00001300(param_1->m_98,8));
  sub_DllField_000735FC((Unk_DllField_00001300_Obj *)(self),pv);
  if (bVar1) {
    fVar4 = param_1->m_130;
    param_1->m_130 = -fVar4;
    if (!(-fVar4 <= 0.0)) {
      sub_DllField_000699C4((FieldAnimStep *)(param_1),1);
    }
    else {
      sub_DllField_000699C4((FieldAnimStep *)(param_1),0);
    }
  }
  return 1;
}
