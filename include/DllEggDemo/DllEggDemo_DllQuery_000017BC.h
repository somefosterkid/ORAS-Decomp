// module data and trace callee used by the Dll interface query sub_DllEggDemo_000017BC
#ifndef INCLUDE_DLLEGGDEMO_000017BC_DLLQUERY_H
#define INCLUDE_DLLEGGDEMO_000017BC_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void f_DllEggDemo_00001710(const char *);
#else
static inline void f_DllEggDemo_00001710(const char *) {}
#endif

extern s32 data_DllEggDemo_00001868;
extern s32 data_DllEggDemo_0000186C;
extern s32 data_DllEggDemo_0000214C;
extern s32 sub_DllEggDemo_0000214C;
extern void *data_DllEggDemo_00003DFC;

#endif
