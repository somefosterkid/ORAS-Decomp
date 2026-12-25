//! DllField:0x00053B84 sub_DllField_00053B84
#include "types.h"
#include "proto/sub_DllField_00087210.h"
#include "proto/sub_DllField_00002A58.h"
#include "proto/sub_DllField_00002A60.h"
#include "DllField/FieldScriptCalls.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00002940(...);
extern "C" void *sub_DllField_00089DA8(FieldSysMgr *param_1,uint param_2,undefined4 param_3,int param_4);
extern "C" undefined4 sub_DllField_00053B84(void)

{
  FieldSysGlobal *uVar1;
  FieldSysMgr *iVar2;
  void *uVar3;
  
  uVar1 = sub_DllField_00001048();
  iVar2 = sub_DllField_00001048()->m_0c;
  int iVar4 = sub_DllField_00087210(iVar2->m_48->m_164);
  uVar3 = sub_DllField_00089DA8(iVar2,iVar4,0,1);
  sub_DllField_00002A58(uVar1,uVar3);
  sub_DllField_00002A60(uVar1);
  sub_DllField_00002940(uVar1);
  return 0;
}

