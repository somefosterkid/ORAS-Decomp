//! 0x004648B4 sub_main_004648B4
#include "types.h"
#include "Unk_Time64.h"
#include "main/Unk_sub_main_004649AC_Arg0.h"
#include "proto/sub_main_0016AC24.h"
#include "proto/sub_main_0013E9F0.h"
#include "proto/sub_main_0013E928.h"
#include "main/sub_main_0013E984.h"
#include "main/sub_main_0013EA4C.h"
#include "main/sub_main_0013EABC.h"
#include "main/sub_main_0013E8D0.h"
#include "main/sub_main_0012FB7C.h"
static __forceinline void Set(Unk_sub_main_004649AC_temp_r4 *r, const Unk_Time64 &t) {
    r->m_4 = sub_main_0016AC24(&t);
    r->m_8 = sub_main_0013E9F0(&t);
    r->m_9 = sub_main_0013E928(&t);
    r->m_b = sub_main_0013E984(&t);
    r->m_c = sub_main_0013EA4C(&t);
    r->m_d = sub_main_0013EABC(&t);
    r->m_e = sub_main_0013E8D0(&t);
}
extern "C" void sub_main_004648B4(Unk_sub_main_004649AC_Arg0 *self) {
    Unk_Time64 t;
    self->m_8.m_28 = 0x5A0;
    sub_001399F0(&t);
    sub_0012B724(&t);
    Set(&self->m_8, t);
    self->m_8.m_10 = sub_main_0012FB7C(&t);
    sub_00126174(&t);
}
