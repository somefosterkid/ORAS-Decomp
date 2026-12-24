//! 0x0040F064 sub_main_0040F064
#include "types.h"
#include "main/PointerEval.h"

extern "C" PointerStamp sub_main_0040F0DC(void);

extern "C" void sub_main_0040F064(PointerStamp *dst, s64 t) {
    if (t < sub_main_0040F174().m_0) {
        dst->m_0 = sub_main_0040F174().m_0;
    } else if (sub_main_0040F0DC().m_0 < t) {
        dst->m_0 = sub_main_0040F0DC().m_0;
    } else {
        dst->m_0 = t;
    }
}
