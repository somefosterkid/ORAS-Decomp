//@flags: fpreg
//! DllField:0x000846B8 sub_DllField_000846B8
#include "types.h"
#include <string.h>
#include "DllField/Unk_DllField_this_00038CF8.h"
#include "DllField/Unk_DllField_this_000DA814.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000018E8(int);
extern "C" int sub_DllField_00001B98(int, int, float *);
extern "C" int sub_DllField_000043D8(int, int, float *);
extern "C" void sub_DllField_00084678(Unk_DllField_this_00038CF8 *, undefined4 *);
extern "C" undefined4 sub_DllField_000DAC74(...);

// +0x2CC holds the blend weight, a float in the game (header still types it u32)
static inline f32 &BlendWeight(Unk_DllField_this_00038CF8 *p)
{
  return *reinterpret_cast<f32 *>(&p->m_2CC);
}

//! DllField:0x000846B8 sub_DllField_000846B8
extern "C" void sub_DllField_000846B8(Unk_DllField_this_00038CF8 *param_1,Unk_main_vtable_005E1930 *param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint ua_r6;
  uint uVar4;
  bool bVar5;
  float cur[4];
float pad_cur;
float tgt[4];
undefined4 auStack_2c [4];
  
  bVar5 = param_1->m_1B8 != 0;
  if (bVar5) {
    ua_r6 = param_1->m_1FC;
  }
  if ((bVar5 && ua_r6 != 0) && (iVar1 = sub_DllField_000018E8(ua_r6), 0 < iVar1)) {
    sub_DllField_00084678(param_1,auStack_2c);
    iVar2 = sub_DllField_000DAC74
                      ((Unk_DllField_this_000DA814 *)param_1->m_1B8,tgt,&param_1->m_2CC,
                       auStack_2c);
    if ((iVar2 == 0) && (param_1->m_2E4 != 0)) {
      memcpy(tgt, &param_1->m_2D0, 16);
      param_1->m_2CC = param_1->m_2E0;
    }
    if (param_2 != (Unk_main_vtable_005E1930 *)0x0) {
      BlendWeight(param_1) = 1.0f;
    }
    cur[0] = 0.0f;
    cur[1] = 0.0f;
    cur[2] = 0.0f;
    cur[3] = 1.0f;
    sub_DllField_00001B98(ua_r6,0,cur);
    iVar2 = 0;
    cur[0] = cur[0] + (tgt[0] - cur[0]) * BlendWeight(param_1);
    cur[1] = cur[1] + (tgt[1] - cur[1]) * BlendWeight(param_1);
    cur[2] = cur[2] + (tgt[2] - cur[2]) * BlendWeight(param_1);
    do {
      sub_DllField_000043D8(ua_r6,iVar2,cur);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
    uVar4 = 0;
    do {
      uint uIdx = uVar4 & 0xff;
      if (((param_1->unk_1C2[uIdx - 2] == 1) &&
        (*(int *)(param_1->unk_1C2 + uIdx * 4 + 2) != 0)) &&
         (iVar1 = *(int *)(param_1->unk_1C2 + (uVar4 & 0xff) * 4 + 2) + 0x1d0, iVar1 != 0)) {
        iVar2 = sub_DllField_000018E8(iVar1);
        iVar3 = 0;
        if (0 < iVar2) {
          do {
            sub_DllField_000043D8(iVar1,iVar3,cur);
            iVar3 = iVar3 + 1;
          } while (iVar3 < iVar2);
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 2);
  }
  return;
}
