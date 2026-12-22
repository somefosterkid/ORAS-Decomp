// module data and trace callee used by the Dll interface query sub_DllBoxSearch_00005334
#ifndef INCLUDE_DLLBOXSEARCH_00005334_DLLQUERY_H
#define INCLUDE_DLLBOXSEARCH_00005334_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void f_DllBoxSearch_00002378(const char *);
#else
static inline void f_DllBoxSearch_00002378(const char *) {}
#endif

extern s32 data_DllBoxSearch_000053E0;
extern s32 data_DllBoxSearch_000053E4;
extern s32 data_DllBoxSearch_000069A0;
extern s32 sub_DllBoxSearch_000069A0;
extern void *data_DllBoxSearch_000087B4;

#endif
