//@flags: fpreg
//! 0x00404254 sub_main_00404254
#include "types.h"
#include "Unk_main_r9U7_g6t1366.h"

#include "proto/sub_main_00113548.h"
extern "C" u32 sub_main_00403FB4(int);

extern "C" void sub_main_00404254(Unk_main_00404254 *p, u16 a, int b, const Unk_Record2C *s)
{
    sub_main_00113548(p);
    p->m_0 = 2;
    p->m_2 = a;
    p->m_6 = sub_main_00403FB4(b);
    p->m_c = *s;
}
