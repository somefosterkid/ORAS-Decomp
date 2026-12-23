// module data and trace callee used by the Dll interface query sub_DllFatalErrorProc_000007C0
#ifndef INCLUDE_DLLFATALERRORPROC_000007C0_DLLQUERY_H
#define INCLUDE_DLLFATALERRORPROC_000007C0_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void f_DllFatalErrorProc_00000280(const char *);
#else
static inline void f_DllFatalErrorProc_00000280(const char *) {}
#endif

extern s32 data_DllFatalErrorProc_0000086C;
extern s32 data_DllFatalErrorProc_00000870;
extern s32 data_DllFatalErrorProc_000010A0;
extern s32 sub_DllFatalErrorProc_000010A0;
extern void *data_DllFatalErrorProc_0000254C;

#endif
