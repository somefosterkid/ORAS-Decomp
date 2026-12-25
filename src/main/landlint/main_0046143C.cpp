//! 0x0046143C sub_main_0046143C
#include "types.h"
#include "main/Unk_batch_00460F28.h"
#include "Unk_Time64.h"
#include "main/sub_main_0012B724.h"
#include "main/sub_main_0012FBDC.h"

extern "C" u32 sub_main_0046143C(Unk_sub_main_00460F28_Obj *p) {
    Unk_Time64 time;
    sub_001399F0(&time);
    sub_main_0012B724(&time);
    s64 now = sub_main_0012FBDC(&time);
    if (p->m_63b0 < now) {
        s64 now2 = sub_main_0012FBDC(&time);
        if (now2 - p->m_63b0 < 9999) {
            s64 now3 = sub_main_0012FBDC(&time);
            u32 r = (u16)(now3 - p->m_63b0);
            sub_00126174(&time);
            return r;
        }
    }
    sub_00126174(&time);
    return 9999;
}
