//@flags: O2
//! 0x004EEB18 sub_main_004EEB18
#include "types.h"
#include "main/Unk_main_vtable_005E1940.h"
typedef const Unk_main_vtable_005E1940 C;
extern "C" int sub_main_004EEB18(C *p)
{
    int r = 0;
    if (p->m_value9EC) r = 1;
    else if (p->m_handle9F0) r = 1;
    return r;
}
