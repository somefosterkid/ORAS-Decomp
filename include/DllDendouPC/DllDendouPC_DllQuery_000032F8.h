// module data and trace callee used by the Dll interface query sub_DllDendouPC_000032F8
#ifndef INCLUDE_DLLDENDOUPC_000032F8_DLLQUERY_H
#define INCLUDE_DLLDENDOUPC_000032F8_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void f_DllDendouPC_00000638(const char *);
#else
static inline void f_DllDendouPC_00000638(const char *) {}
#endif

extern s32 data_DllDendouPC_000033A4;
extern s32 data_DllDendouPC_000033A8;
extern s32 data_DllDendouPC_00004364;
extern s32 sub_DllDendouPC_00004364;
extern void *data_DllDendouPC_000063F0;

#endif
