// module data and trace callee used by the Dll interface query sub_DllConfig_00003CC0 (g6t565)
#ifndef INCLUDE_DLLCONFIG_00003CC0_DLLQUERY_H
#define INCLUDE_DLLCONFIG_00003CC0_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void f_DllConfig_0000302C(const char *);
#else
static inline void f_DllConfig_0000302C(const char *) {}
#endif

extern s32 data_DllConfig_00003D70;
extern s32 data_DllConfig_00003D74;
extern s32 data_DllConfig_000046A4;
extern s32 sub_DllConfig_000046A4;
extern void *data_DllConfig_0000622C;

#endif
