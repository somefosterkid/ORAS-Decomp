//@flags: O2
#include "types.h"
#include "Unk_main_3A5A90.h"

//! 0x003A5A90 sub_main_003A5A90
Unk_main_3A5A90* sub_main_003A5A90(Unk_main_3A5A90* self, const u8* src)
{
    Unk_main_3A5A90::GetConstE8000();
    sub_main_002E2570(self);
    Unk_Pair08* p = &self->m_d0;
    self->m_5 = src[1];
    self->m_4 = src[0];
    sub_002E22F4(&p->m_0, sub_main_002E2648());
    p->SetPair(sub_main_002E25E4());
    p->SetM11(6);
    p->SetM1d(2);
    p->SetM1e(2);
    p->SetM14(0);
    p->SetM18(4);
    sub_main_002E2300(p);
    p->SetM1f(2);
    p->SetM1b5(1);
    sub_main_002E22B4(p, L"");   // an empty UTF-16 name (wchar_t is 16-bit on armcc; the port builds with -fshort-wchar)
    return self;
}
