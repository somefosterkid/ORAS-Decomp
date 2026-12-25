//! 0x0046F3B4 sub_main_0046F3B4
#include "types.h"
#include "Unk_Time64.h"
#include "Unk_GroupLists_004416FC.h"
#include "main/sub_main_0046F3B4.h"
#include "main/sub_main_0046F43C.h"
#include "main/sub_main_0012B724.h"
#include "proto/sub_main_0013E928.h"
#include "proto/sub_main_0013E9F0.h"
#include "proto/sub_main_0016AC24.h"
extern "C" void sub_main_0046F3B4(Unk_main_vtable_005DE8D4 *mon, s32 a1, s32 a2) {
    Unk_Time64 time;
    sub_001399F0(&time);
    sub_main_0012B724(&time);
    s32 day = sub_main_0013E928(&time);
    s32 month = sub_main_0013E9F0(&time);
    s32 year = sub_main_0016AC24(&time);
    sub_main_0046F43C(mon, a1, year % 100, month, day, a2);
    sub_00126174(&time);
}
