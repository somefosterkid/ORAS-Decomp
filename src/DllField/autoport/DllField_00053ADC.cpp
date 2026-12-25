//! DllField:0x00053B84 sub_DllField_00053B84
#include "types.h"
#include "proto/sub_DllField_00087210.h"
#include "proto/sub_DllField_00002A58.h"
#include "proto/sub_DllField_00002A60.h"
#include "DllField/FieldScriptCalls.h"

extern "C" int sub_DllField_00002940(...);
extern "C" void *sub_DllField_00089DA8(FieldSysMgr *fieldSysMgr,u32 value,u32 value2,int value3);
extern "C" u32 sub_DllField_00053B84(void)

{
  Unk_DllField_EffectWork *effectWork;
  FieldSysMgr *fieldSysMgr2;
  void *event;
  
  effectWork = sub_DllField_00001048();
  fieldSysMgr2 = sub_DllField_00001048()->m_0c;
  event = sub_DllField_00089DA8(fieldSysMgr2,sub_DllField_00087210(fieldSysMgr2->m_48->m_164),0,1);
  sub_DllField_00002A58(effectWork,event);
  sub_DllField_00002A60(effectWork);
  sub_DllField_00002940(effectWork);
  return 0;
}

