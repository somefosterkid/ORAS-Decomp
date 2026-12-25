//! 0x0048B2C0 sub_main_0048B2C0
#include "types.h"
#include "main/sub_main_0010AA3C.h"
#include "main/sub_main_0010E174.h"
#include "main/sub_main_0010E1C8.h"
#include "main/Unk_main_Global_0063106C.h"

extern "C" void sub_main_0048B2C0(void)
{
    Unk_main_Global_0063106C *g = &data_0063106C;
    if (g->m_4 != 0) {
        g->m_74 = 0;
        s32 n = sub_main_0010E1C8(0x402);
        if (!(g->m_70 >= n)) {
            g->m_74 = 1;
            if (sub_0010E174(g->m_4) == 0) return;
        }
        sub_0010AA3C(3);
    }
}
