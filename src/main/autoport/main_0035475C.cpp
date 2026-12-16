//@flags: fpreg
#include "types.h"
#include "Unk_main_vtable_005E1930.h"
#include "Unk_main_0035475C.h"
#include "proto/sub_0036F060.h"
#include "proto/sub_main_0012AAA0.h"
#include "proto/sub_main_001390E4.h"
#include "proto/sub_main_00371E90.h"
#include "main/sub_main_0011DB6C.h"

extern "C" int _ZN24Unk_main_vtable_005DE60CC1Ej(void *self, u32 a);
extern "C" int sub_main_0011CA2C(void *buf, Unk_main_vtable_005E1930 *p, s32 a, s32 b);
extern "C" void sub_main_00371EB4(void *h, s32 a, s32 b, s32 c, s32 d, s32 e);
extern "C" void *sub_main_003720D0(s32 h, s32 p, s32 q, s32 k, s32 a, const void *tbl, s32 b, s32 c, u32 d, s32 e, s32 f, s32 g);
extern int data_0057BF04;
extern int data_0057BF14;

//! 0x0035475C sub_main_0035475C
extern "C" void sub_main_0035475C(Unk_main_0035475CObj *param_1, Unk_main_vtable_005E1930 *param_2, u32 param_3, int param_4, int param_5, u32 param_6)
{
  int param_5_c = param_5;
  s32 hnd;
  void *uVar1;
  u32 uVar2;
  u8 auStack_a0 [120];
  u8 auStack_28 [12];

  _ZN24Unk_main_vtable_005DE60CC1Ej(auStack_28,param_3);
  sub_main_0011CA2C(auStack_a0,param_2,0xc,1);
  hnd = sub_main_001390E4(param_1->m_1a8,(s32)(long)auStack_28,auStack_a0,0,1,0);
  param_1->m_1b0 = hnd;
  sub_main_0012AAA0(param_1->m_1a8,hnd,0x10000);
  uVar1 = (param_4 == 0 || param_5_c == 0) ? sub_main_0011DB6C(param_1->m_1a8,param_1->m_1b0,6,
                              &data_0057BF04,4,0x40,param_6,0,0,0) : sub_main_003720D0(param_1->m_1a8,param_4,param_5_c,
                              param_1->m_1b0,6,&data_0057BF04,4,0x40,param_6,0,0,0);
  uVar2 = 0;
  param_1->m_1ac = uVar1;
  do {
    sub_main_00371EB4(param_1->m_1ac,*(s32 *)((u8 *)&data_0057BF14 + uVar2 * 4),
                      *(s32 *)((u8 *)&data_0057BF04 + uVar2 * 4),0xf,0xd1,0xffff);
    uVar2 = uVar2 + 1;
  } while (uVar2 < 4);
  sub_main_00371E90(param_1->m_1ac,0);
  sub_0036F060(auStack_a0);
  return;
}
