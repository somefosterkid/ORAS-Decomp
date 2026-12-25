//! 0x003B38A0 sub_main_003B38A0
#include "types.h"
#include "Unk_main_vtable_005DE8C4.h"
#include "main/Unk_sub_main_003B38A0_Arg0.h"
#include "main/sub_main_004D2254.h"
#include "main/sub_main_003B38E4.h"
extern "C" void sub_main_003B38A0(Unk_sub_main_003B38A0_Arg0 *arg0, u32 arg1) {
    u32 t = sub_main_004D2254(arg0->m_c);
    u32 v = t >= arg1 ? t - arg1 : 0;
    if (v > 0xff) {
        sub_main_003B38E4(arg0->m_c, 0xff);
    } else {
        sub_main_003B38E4(arg0->m_c, v);
    }
}
