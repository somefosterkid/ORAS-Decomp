// module data and trace callee used by the Dll interface query sub_DllTestNCL_00000180
#ifndef INCLUDE_DLLTESTNCL_00000180_DLLQUERY_H
#define INCLUDE_DLLTESTNCL_00000180_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void DllQueryTrace_DllTestNCL(const char *);
#else
static inline void DllQueryTrace_DllTestNCL(const char *) {}
#endif

extern s32 data_DllTestNCL_0000022C;
extern s32 sub_DllTestNCL_0000022C;
extern s32 data_DllTestNCL_00001000;
extern s32 sub_DllTestNCL_00001000;
extern void *data_DllTestNCL_000010F8;

#endif
