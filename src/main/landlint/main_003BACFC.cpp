//! 0x003BACFC sub_main_003BACFC
#include "types.h"
#include <stdarg.h>
#include "main/TextBuf.h"
extern "C" int sub_main_001027B8(char* buf, int size, const char* fmt, va_list ap);
extern "C" int sub_main_003BACFC(TextBuf* self, const char* fmt, ...)
{
    va_list ap;
    va_start(ap, fmt);
    char* buf = self->buf;
    int size = self->size;
    int n = sub_main_001027B8(buf, size, fmt, ap);
    if (n < 0 || n >= size) {
        n = size - 1;
        buf[size - 1] = 0;
    }
    va_end(ap);
    return n;
}
