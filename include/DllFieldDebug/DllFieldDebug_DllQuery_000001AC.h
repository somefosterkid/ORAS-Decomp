// module data and trace callee used by the Dll interface query sub_DllFieldDebug_000001AC
#ifndef INCLUDE_DLLFIELDDEBUG_000001AC_DLLQUERY_H
#define INCLUDE_DLLFIELDDEBUG_000001AC_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void DllQueryTrace_DllFieldDebug(const char *);
#else
static inline void DllQueryTrace_DllFieldDebug(const char *) {}
#endif

extern s32 data_DllFieldDebug_00000258;
extern s32 data_DllFieldDebug_0000025C;
extern s32 data_DllFieldDebug_00001000;
extern s32 sub_DllFieldDebug_00001000;
extern void *data_DllFieldDebug_00001114;

#endif
