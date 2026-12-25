//@flags: fpreg
//! 0x003A46D0 sub_main_003A46D0
#include "types.h"
#include <stdarg.h>
#include <wchar.h>
#include "main/Unk_TextDraw_003A44C4.h"
extern "C" int sub_main_001004B8(wchar_t *dst, u32 size, const wchar_t *fmt, va_list args);
extern "C" void sub_main_003A44C4(void *a, s32 b, const wchar_t *str, void *c, s32 d);
extern "C" Unk_TextGlobals data_006173F0;
extern "C" void sub_main_003A46D0(void *a, s32 b, const wchar_t *fmt, ...)
{
    wchar_t buf[128];
    va_list args;
    va_start(args, fmt);
    sub_main_001004B8(buf, 128, fmt, args);
    sub_main_003A44C4(a, b, buf, data_006173F0.m_48->m_work->m_d28, 0);
    va_end(args);
}
