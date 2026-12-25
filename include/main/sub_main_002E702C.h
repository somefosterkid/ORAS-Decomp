#ifndef INCLUDE_SUB_MAIN_002E702C_H
#define INCLUDE_SUB_MAIN_002E702C_H
#include "types.h"
// snprintf wrapper: writes at most count + 1 characters (the game does va_start after fmt)
extern "C" s32 sub_main_002E702C(char *dst, u32 size, s32 count, const char *fmt, ...);
#endif
