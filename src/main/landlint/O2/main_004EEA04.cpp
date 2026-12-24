//@flags: O2
//! 0x004EEA04 sub_main_004EEA04
#include "types.h"
#include "main/Unk_main_vtable_005E17F0.h"
typedef const Unk_main_vtable_005E17F0 C;
extern "C" int sub_main_004EEA04(C *p)
{
    int r = 0;
    if (p->m_value940) r = 1;
    else if (p->m_handle944) r = 1;
    return r;
}
