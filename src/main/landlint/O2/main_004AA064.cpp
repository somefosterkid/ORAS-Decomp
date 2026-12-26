//@flags: O2
//! 0x004AA064 sub_main_004AA064
#include "types.h"
#include "main/Unk_main_004AA064.h"

static __forceinline bool Is(wchar_t a, wchar_t c) { return a == c; }
extern "C" bool sub_main_004AA064(const Unk_main_004AA064 *self) {
    const wchar_t *p = self->m_8;
    if (Is(p[0], 0) && Is(p[-1], L'/')) return true;
    return (Is(p[0], L'.') && Is(p[1], 0)) || (Is(p[0], L'.') && Is(p[1], L'.') && Is(p[2], 0));
}
