//! 0x00460F28 sub_main_00460F28
//@flags: O2
#include "types.h"
#include "main/Unk_batch_00460F28.h"
#include "Unk_Time64.h"
#include "main/sub_main_0012B724.h"
#include "main/sub_main_0012FBDC.h"
#include "main/sub_main_00460F28.h"

extern "C" void sub_main_00460F28(Unk_sub_main_00460F28_Obj *p) {
    Unk_Time64 now;
    p->m_63b8 = 0;
    p->m_63b9 = 0;
    sub_001399F0(&now);
    sub_main_0012B724(&now);
    p->m_63b0 = sub_main_0012FBDC(&now);
    sub_00126174(&now);
}
