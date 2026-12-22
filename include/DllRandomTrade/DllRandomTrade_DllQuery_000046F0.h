// module data and trace callee used by the Dll interface query sub_DllRandomTrade_000046F0
#ifndef INCLUDE_DLLRANDOMTRADE_000046F0_DLLQUERY_H
#define INCLUDE_DLLRANDOMTRADE_000046F0_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void f_DllRandomTrade_00000910(const char *);
#else
static inline void f_DllRandomTrade_00000910(const char *) {}
#endif

extern s32 data_DllRandomTrade_0000479C;
extern s32 data_DllRandomTrade_000047A0;
extern s32 data_DllRandomTrade_00005614;
extern s32 sub_DllRandomTrade_00005614;
extern void *data_DllRandomTrade_00007F3C;

#endif
