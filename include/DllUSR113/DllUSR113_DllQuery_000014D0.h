// module data and trace callee used by the Dll interface query sub_DllUSR113_000014D0
#ifndef INCLUDE_DLLUSR113_000014D0_DLLQUERY_H
#define INCLUDE_DLLUSR113_000014D0_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void f_DllUSR113_00000288(const char *);
#else
static inline void f_DllUSR113_00000288(const char *) {}
#endif

extern s32 data_DllUSR113_0000157C;
extern s32 data_DllUSR113_00001580;
extern s32 data_DllUSR113_00002098;
extern s32 sub_DllUSR113_00002098;
extern void *data_DllUSR113_0000351C;

#endif
