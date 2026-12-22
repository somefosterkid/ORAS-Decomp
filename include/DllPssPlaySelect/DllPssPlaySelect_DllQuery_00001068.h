// module data and trace callee used by the Dll interface query sub_DllPssPlaySelect_00001068
#ifndef INCLUDE_DLLPSSPLAYSELECT_00001068_DLLQUERY_H
#define INCLUDE_DLLPSSPLAYSELECT_00001068_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void f_DllPssPlaySelect_000002D8(const char *);
#else
static inline void f_DllPssPlaySelect_000002D8(const char *) {}
#endif

extern s32 data_DllPssPlaySelect_00001114;
extern s32 data_DllPssPlaySelect_00001118;
extern s32 data_DllPssPlaySelect_0000232C;
extern s32 sub_DllPssPlaySelect_0000232C;
extern void *data_DllPssPlaySelect_000038E8;

#endif
