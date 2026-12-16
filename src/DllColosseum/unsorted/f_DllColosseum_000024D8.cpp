//@flags: fpreg
#include "types.h"
#include "DllColosseum/Unk_DllColosseum_vtable_000069C4.h"

extern "C" void sub_DllColosseum_00000260(Unk_DllColosseum_vtable_000069C4 *view, int a, int b, int c);
extern "C" void *sub_DllColosseum_00000268(Unk_DllColosseum_vtable_000069C4 *view);
extern "C" void sub_DllColosseum_00000270(void *h, int a, int b, int c);
extern "C" void sub_DllColosseum_00000360(void *p, int a, int b, int c, int d);

//! DllColosseum:0x000024D8 f_DllColosseum_000024D8
void Unk_DllColosseum_vtable_000069C4::f_DllColosseum_000024D8(int mode)
{
  void *h;
  
  sub_DllColosseum_00000360(m_5c,1,mode,1,1);
  if (mode == 1) {
    sub_DllColosseum_00000260(this,2,10,0x2e);
    sub_DllColosseum_00000260(this,2,0x16,0x2e);
    sub_DllColosseum_00000260(this,2,0x161,0x2e);
    h = sub_DllColosseum_00000268(this);
    sub_DllColosseum_00000270(h,2,0xbc,0);
    h = sub_DllColosseum_00000268(this);
    sub_DllColosseum_00000270(h,2,0xc2,0);
    h = sub_DllColosseum_00000268(this);
    sub_DllColosseum_00000270(h,2,0xce,0);
    h = sub_DllColosseum_00000268(this);
    sub_DllColosseum_00000270(h,2,0xd4,0);
    h = sub_DllColosseum_00000268(this);
    sub_DllColosseum_00000270(h,2,0xda,0);
    h = sub_DllColosseum_00000268(this);
    sub_DllColosseum_00000270(h,2,0xfe,0);
    h = sub_DllColosseum_00000268(this);
    sub_DllColosseum_00000270(h,2,0x104,0);
    h = sub_DllColosseum_00000268(this);
    sub_DllColosseum_00000270(h,2,0, 0);
    return;
  }
  if (mode == 2) {
    sub_DllColosseum_00000260(this,2,10,0x2b);
    sub_DllColosseum_00000260(this,2,0x16,0x2b);
    sub_DllColosseum_00000260(this,2,0x161,0x2b);
    h = sub_DllColosseum_00000268(this);
    sub_DllColosseum_00000270(h,2,0xbc,1);
    h = sub_DllColosseum_00000268(this);
    sub_DllColosseum_00000270(h,2,0xc2,1);
    h = sub_DllColosseum_00000268(this);
    sub_DllColosseum_00000270(h,2,0xce,1);
    h = sub_DllColosseum_00000268(this);
    sub_DllColosseum_00000270(h,2,0xd4,1);
    h = sub_DllColosseum_00000268(this);
    sub_DllColosseum_00000270(h,2,0xda,1);
    h = sub_DllColosseum_00000268(this);
    sub_DllColosseum_00000270(h,2,0xfe,1);
    h = sub_DllColosseum_00000268(this);
    sub_DllColosseum_00000270(h,2,0x104,1);
    h = sub_DllColosseum_00000268(this);
    sub_DllColosseum_00000270(h,2,0,1);
    return;
  }
  return;
}

