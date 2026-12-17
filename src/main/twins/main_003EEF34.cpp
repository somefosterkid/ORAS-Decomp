//! 0x003EEF34 sub_main_003EEF34
// twin of 0x003EDF54 sub_main_003EDF54 (tools/g6/twinxfer.py, distance 1)
//@flags: fpreg
#include "types.h"
#include "main/Unk_sub_003EDF54_Arg1.h"
#include "proto/sub_001235A8.h"
#include "proto/sub_00108D40.h"
extern "C" Unk_sub_003EDF54_Sys* sub_main_0019BF58(Unk_sub_003D2D78_Owner* o);
extern "C" void sub_main_0019C538(Unk_main_vtable_0050DFA8* ev, u8* a, u32 b);

void sub_main_003EEF34(void* self, Unk_sub_003EDF54_Arg1* arg)
{
    void* mgr = arg->m_18;
    Unk_main_vtable_0050DFA8* ev;
    void* mem = sub_001235A8(sizeof(Unk_main_vtable_0050DFA8), sub_main_0012BB54(mgr));
    ev = mem != 0 ? new (mem) Unk_main_vtable_0050DFA8(sub_main_0012BB54(mgr)) : 0;
    sub_00108D40(mgr, ev);
    Unk_main_vtable_0050DFA8* e = ev;
    Unk_sub_003EDF54_Sys* sys = sub_main_0019BF58(arg->m_48);
    sub_main_0019C538(e, sub_0019C360(arg->m_48), sys->m_aa0);
}