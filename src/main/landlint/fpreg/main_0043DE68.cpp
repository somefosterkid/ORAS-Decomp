//@flags: fpreg
//! 0x0043DE68 sub_main_0043DE68
#include "types.h"
#include "Unk_Time64.h"
#include "main/Unk_main_EntryRec_0043DE68.h"
// g6t1004: twin of 0x0043E348: set the kind and flag, keep a copy of the block, stamp the converted time
extern "C" void sub_main_0043DE68(Unk_main_EntryRec_0043DE68 *r, u32 kind, u32 flag)
{
    Unk_Time64 t;
    r->m_98.m_27 = 0x6c;
    r->m_kind = kind;
    r->m_flag = flag;
    r->m_70 = r->m_98;
    sub_001399F0(&t);
    sub_0012B724(&t);
    u32 v = sub_0012FBDC(&t);
    sub_00126174(&t);
    r->m_time = v;
}
