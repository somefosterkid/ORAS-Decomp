//! 0x0049F008 sub_main_0049F008
#include "types.h"
#include "Unk_main_vtable_005E1930.h"
#include "main/sub_main_0049FC00.h"

extern "C" void sub_main_0049F008(Unk_main_Heap *arg0, Unk_sub_main_0049FC00_Arg *arg1, const Unk_main_005E1940_Source *arg2) {
    if (data_0062F818 != 0) {
        sub_main_0049FC00(data_0062F818->m_3c, arg0, arg1, arg2);
    }
}
