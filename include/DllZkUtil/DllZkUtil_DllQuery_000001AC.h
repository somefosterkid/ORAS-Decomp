// module data and trace callee used by the Dll interface query sub_DllZkUtil_000001AC
#ifndef INCLUDE_DLLZKUTIL_000001AC_DLLQUERY_H
#define INCLUDE_DLLZKUTIL_000001AC_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void DllQueryTrace_DllZkUtil(const char *);
#else
static inline void DllQueryTrace_DllZkUtil(const char *) {}
#endif

extern s32 data_DllZkUtil_00000258;
extern s32 data_DllZkUtil_0000025C;
extern s32 data_DllZkUtil_00001000;
extern s32 sub_DllZkUtil_00001000;
extern void *data_DllZkUtil_00001110;

#endif
