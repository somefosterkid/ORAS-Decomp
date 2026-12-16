//! DllColosseum:0x00001C2C sub_DllColosseum_00001C2C
#include "types.h"
#include "DllColosseum/sub_DllColosseum_000001C8.h"
#include "DllColosseum/sub_DllColosseum_00000260.h"
#include "DllColosseum/sub_DllColosseum_00000268.h"
#include "DllColosseum/sub_DllColosseum_00000300.h"
#include "DllColosseum/sub_DllColosseum_00000DBC.h"
#include "DllColosseum/sub_DllColosseum_00001E54.h"
#include "DllColosseum/sub_DllColosseum_00002F68.h"
#include "DllColosseum/sub_DllColosseum_000030A0.h"
#include "DllColosseum/sub_DllColosseum_00003388.h"
#include "DllColosseum/sub_DllColosseum_00003544.h"
#include "DllColosseum/sub_DllColosseum_00003E8C.h"
#include "DllColosseum/Unk_DllColosseum_vtable_00006998.h"
#include "DllColosseum/Unk_DllColosseum_vtable_000069C4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes






extern "C" int sub_DllColosseum_00002744(void *a0);
extern "C" void sub_DllColosseum_00002E00(void *a0);

extern "C" void sub_DllColosseum_00003038(void *a0, s32 a1);

extern "C" u32 sub_DllColosseum_000032DC(void *a0, s32 a1);



extern "C" int sub_DllColosseum_00004430(u32 a0);
extern "C" u32 sub_DllColosseum_00001C2C(Unk_DllColosseum_vtable_00006998 *param_1, u32 param_2)
{
  u8 bVar1;
  int iVar2;
  int iVar3;
  void *uVar4;
  Unk_DllColosseum_vtable_000069C4 *pUVar5;
  
  bVar1 = param_1->m_2c;
  if (((((bVar1 == 4 || bVar1 == 0xc) || bVar1 == 0xe) &&
       (pUVar5 = param_1->m_8, pUVar5 != (Unk_DllColosseum_vtable_000069C4 *)0x0)) &&
      (iVar2 = sub_DllColosseum_000001C8(pUVar5->m_5c,3,pUVar5->m_a8), iVar2 != 0)) &&
     (iVar2 = sub_DllColosseum_000001C8(pUVar5->m_5c,2,pUVar5->m_a8), iVar2 != 0)) {
    iVar2 = sub_DllColosseum_00004430(param_2);
    if (iVar2 == 0xf) {
      sub_DllColosseum_00002E00(param_1);
      return 0;
    }
    pUVar5 = param_1->m_8;
    switch(pUVar5->m_a0) {
    case 0:
      iVar3 = sub_DllColosseum_00002744(param_1);
      if (iVar3 == 0) {
        sub_DllColosseum_00000DBC(param_1,iVar2);
      }
      break;
    case 1:
      iVar3 = sub_DllColosseum_00002744(param_1);
      if (iVar3 == 0) {
        sub_DllColosseum_00001E54(param_1,iVar2);
      }
      break;
    case 2:
      iVar3 = sub_DllColosseum_00002744(param_1);
      if (iVar3 == 0) {
        sub_DllColosseum_00003388(param_1,iVar2);
      }
      break;
    case 3:
      iVar3 = sub_DllColosseum_00002744(param_1);
      if (iVar3 == 0) {
        sub_DllColosseum_00003544(param_1,iVar2);
      }
      break;
    case 5:
      switch (iVar2) {
      case 0x10:
          {
        param_1->m_2e = 1;
        param_1->m_28->m_0 = 0;
        sub_DllColosseum_000032DC(param_1->m_c,9);
        pUVar5 = param_1->m_8;
        sub_DllColosseum_00003038(pUVar5,2);
        sub_DllColosseum_00000260(pUVar5,3,0,0x1e);
        sub_DllColosseum_000030A0(pUVar5,6);
        sub_DllColosseum_00003E8C(pUVar5,pUVar5->m_78);
          }
          break;
      case 0x11:
          {
        uVar4 = sub_DllColosseum_00000268(pUVar5);
        sub_DllColosseum_00000300(uVar4,3,0);
        uVar4 = sub_DllColosseum_00000268(pUVar5);
        sub_DllColosseum_00000300(uVar4,2,1);
        sub_DllColosseum_00002F68(pUVar5,0xff);
          }
          break;
      }
      break;
    case 4:
      break;
    default:
      { return 1; }
      break;
    }
    return 0;
  }
  return 1;
}

