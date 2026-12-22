// module data and trace callee used by the Dll interface query sub_DllGameSync_00003F38
#ifndef INCLUDE_DLLGAMESYNC_00003F38_DLLQUERY_H
#define INCLUDE_DLLGAMESYNC_00003F38_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void f_DllGameSync_000005D0(const char *);
#else
static inline void f_DllGameSync_000005D0(const char *) {}
#endif

extern s32 data_DllGameSync_00003FE4;
extern s32 data_DllGameSync_00003FE8;
extern s32 data_DllGameSync_000045E8;
extern s32 sub_DllGameSync_000045E8;
extern void *data_DllGameSync_00006474;

#endif
