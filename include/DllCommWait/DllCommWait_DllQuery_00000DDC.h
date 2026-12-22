// module data and trace callee used by the Dll interface query sub_DllCommWait_00000DDC
#ifndef INCLUDE_DLLCOMMWAIT_00000DDC_DLLQUERY_H
#define INCLUDE_DLLCOMMWAIT_00000DDC_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void f_DllCommWait_000002C8(const char *);
#else
static inline void f_DllCommWait_000002C8(const char *) {}
#endif

extern s32 data_DllCommWait_00000E88;
extern s32 data_DllCommWait_00000E8C;
extern s32 data_DllCommWait_0000118C;
extern s32 sub_DllCommWait_0000118C;
extern void *data_DllCommWait_000027DC;

#endif
