//@flags: fpreg
//! DllTradeDemo:0x00001030 sub_DllTradeDemo_00001030
#include "types.h"
#include <new>
#include "Unk_g6t4612_objects.h"
#include "DllTradeDemo/sub_DllTradeDemo_00000338.h"
#include "DllTradeDemo/sub_DllTradeDemo_00000320.h"
#include "DllTradeDemo/sub_DllTradeDemo_00000328.h"
#include "DllTradeDemo/sub_DllTradeDemo_00000330.h"
#include "DllTradeDemo/sub_DllTradeDemo_00000340.h"
#include "DllTradeDemo/sub_DllTradeDemo_00000348.h"
#include "DllTradeDemo/sub_DllTradeDemo_00000350.h"
#include "DllTradeDemo/sub_DllTradeDemo_00000358.h"
#include "DllTradeDemo/sub_DllTradeDemo_00000360.h"
#include "DllTradeDemo/sub_DllTradeDemo_00000368.h"
#include "DllTradeDemo/sub_DllTradeDemo_00000370.h"
#include "DllTradeDemo/sub_DllTradeDemo_00000378.h"
#include "DllTradeDemo/sub_DllTradeDemo_00000380.h"
#include "DllTradeDemo/sub_DllTradeDemo_00000388.h"
#include "DllTradeDemo/sub_DllTradeDemo_00000390.h"
#include "DllTradeDemo/sub_DllTradeDemo_00000398.h"
#include "DllTradeDemo/sub_DllTradeDemo_000003A0.h"
extern "C" Unk_DllTradeDemo_Obj *sub_DllTradeDemo_00001030(Unk_DllTradeDemo_Obj *self)
{
  Unk_DllTradeDemo_Deletable *piVar1;
  int iVar2;

  iVar2 = 0;
  do {
    piVar1 = self->m_50[iVar2];
    if (piVar1 != 0) {
      piVar1->vf1();
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 3);
  sub_DllTradeDemo_00000320(self->m_18,1);
  if (self->m_18 != 0) {
    self->m_18->vf1();
  }
  sub_DllTradeDemo_00000328();
  sub_DllTradeDemo_00000330(self->m_4,1);
  if (self->m_4 != 0) {
    self->m_4->vf1();
  }
  sub_DllTradeDemo_00000338(self->m_10,1,self->m_4c);
  sub_DllTradeDemo_00000340(self->m_14);
  if (self->m_14 != 0) {
    operator delete(sub_DllTradeDemo_00000348(self->m_14));
  }
  sub_DllTradeDemo_00000350(self->m_10);
  sub_DllTradeDemo_00000358(self->m_10);
  sub_DllTradeDemo_00000360(self->m_10);
  sub_DllTradeDemo_00000368(self->m_10);
  sub_DllTradeDemo_00000370(self->m_10);
  if (self->m_10 != 0) {
    self->m_10->vf1();
  }
  sub_DllTradeDemo_00000378(self->m_c);
  sub_DllTradeDemo_00000380(self->m_c);
  sub_DllTradeDemo_00000388(self->m_c);
  sub_DllTradeDemo_00000390(self->m_c);
  if (self->m_c != 0) {
    self->m_c->vf1();
  }
  sub_DllTradeDemo_000003A0(sub_DllTradeDemo_00000398(self->m_8));
  return self;
}
