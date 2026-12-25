//@flags: fpreg
//! 0x002CD6C4 sub_main_002CD6C4
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "main/Unk_main_flow_002CD1D8_A0.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_002CD55C(int, int, Unk_main_vtable_005E1930 *);
extern "C" void sub_main_002D1884(Unk_DllField_vtable_00107604 *);
extern "C" int sub_main_002D70E4(...);
extern "C" undefined4 sub_main_002CD6C4(Unk_main_flow_002CD1D8_A0 *param_1,uint param_2,Unk_main_vtable_005D66D0 *param_3, Unk_main_vtable_005E1930 *param_4,int param_5,uint param_6,uint param_7, Unk_main_vtable_005E1930 *param_8,byte param_9,uint param_10)
{
  int iVar1;
  undefined4 uVar2;
  Unk_DllField_vtable_00107604 *pUVar3;
  uint uVar4;
  
  uVar2 = 0;
  if (param_1->m_4 == 0) {
    uVar2 = 0;
  }
  else {
    pUVar3 = (Unk_DllField_vtable_00107604 *)param_1->m_0;
    if ((param_10 - 1 < 4) &&
       (uVar4 = (1 << (param_10 & 0xff)) - 1, (uVar4 & param_6) == 0 && (uVar4 & param_7) == 0)) {
      iVar1 = sub_main_002D70E4(pUVar3,param_2,(Unk_main_vtable_005DAC48 *)param_3,param_4,param_5,
                                param_6 >> (param_10 & 0xff),param_7 >> (param_10 & 0xff),param_8,
                                param_9,0,&param_1->m_8);
      uVar2 = 0;
      if (iVar1 != 0) {
        pUVar3->m_unk04[0x49] = (byte)param_10;
        *(short *)(pUVar3->m_unk04 + 0x18) = (short)param_6;
        *(short *)(pUVar3->m_unk04 + 0x1a) = (short)param_7;
        if ((*(uint *)(pUVar3->m_unk04 + 0x60) & 2) != 0) {
          *(short *)(pUVar3->m_unk04 + 0x1c) = (short)param_6;
          *(short *)(pUVar3->m_unk04 + 0x1e) = (short)param_7;
        }
        sub_main_002D1884(pUVar3);
        if (pUVar3->m_unk04[0x40] == 0) {
          uVar2 = sub_main_002CD55C(*(uint *)(pUVar3->m_unk04 + 0x34),
                                    *(uint *)(pUVar3->m_unk04 + 0x38),param_8);
        }
        else {
          uVar2 = 0;
        }
      }
    }
    else if (pUVar3->m_unk04[0x40] == 0) {
      pUVar3->m_unk04[0x40] = 0xfe;
    }
    param_1->m_8 = 0;
    param_1->m_c = 0;
  }
  return uVar2;
}

