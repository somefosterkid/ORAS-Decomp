//@flags: O2
//! 0x0031E868 sub_main_0031E868
#include "types.h"
#include "Unk_PtrSpan_0031E868.h"
extern "C" void sub_main_0031E868(Unk_PtrSpan_0031E868 *span, void **elements, u32 count) {
    span->m_elements = elements;
    span->m_count = count;
    u32 i = 0;
    while (i < count) {
        u32 slot = i;
        i++;
        span->m_elements[slot] = 0;
    }
}
