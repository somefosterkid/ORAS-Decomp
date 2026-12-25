//! 0x001CD15C sub_main_001CD15C
#include "types.h"
#include "main/Unk_main_flow_001CA364_A1.h"
#include "main/Unk_main_flow_001CA364_A2.h"
#include "main/Unk_main_flow_001CA364_A5.h"
#include "main/Unk_main_flow_001CCD9C_A1.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001CB7F4(int param_1, Unk_main_flow_001CA364_A1 *, Unk_main_flow_001CA364_A2 *, int param_4, Unk_main_flow_001CA364_A5 *);
extern "C" int sub_main_001CD1EC(int param_1, Unk_main_flow_001CCD9C_A1 *, Unk_main_flow_001CA364_A5 *, Unk_main_flow_001CA364_A5 *);
extern "C" int sub_main_001CD8FC(Unk_main_flow_001CA364_A1 *, Unk_main_flow_001CCD9C_A1 *, Unk_main_flow_001CA364_A5 *);
extern "C" int sub_main_001CD15C(Unk_main_flow_001CA364_A1 *param_1,Unk_main_flow_001CCD9C_A1 *param_2, Unk_main_flow_001CA364_A5 *param_3,int param_4,Unk_main_flow_001CA364_A5 *param_5)
{
  void *pvVar1;
  Unk_main_flow_001CA364_A2 *pUVar2;
  
  pvVar1 = param_5->m_148;
  if (!(pvVar1 == (void *)0x0)) {
      return (int)pvVar1;
  }
    pUVar2 = (Unk_main_flow_001CA364_A2 *)(param_5->m_pad0 + param_5->m_8 * 0x18);
    if (param_3 == (Unk_main_flow_001CA364_A5 *)0x0) {
      pUVar2 = (Unk_main_flow_001CA364_A2 *)param_2;
    }
    param_5->m_8 = param_5->m_8 + 1;
    if (param_3 != (Unk_main_flow_001CA364_A5 *)0x0) {
      if ((Unk_main_flow_001CA364_A5 *)param_2 == param_3) {
        sub_main_001CD8FC((Unk_main_flow_001CA364_A1 *)pUVar2,param_2,param_5);
      }
      else {
        sub_main_001CD1EC((int)pUVar2,param_2,param_3,param_5);
      }
    }
    sub_main_001CB7F4(0,param_1,pUVar2,param_4,param_5);
    pvVar1 = param_5->m_148;
    param_5->m_8 = param_5->m_8 + -1;
  return (int)pvVar1;
}

