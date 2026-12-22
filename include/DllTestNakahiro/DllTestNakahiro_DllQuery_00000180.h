// module data and trace callee used by the Dll interface query sub_DllTestNakahiro_00000180
#ifndef INCLUDE_DLLTESTNAKAHIRO_00000180_DLLQUERY_H
#define INCLUDE_DLLTESTNAKAHIRO_00000180_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void DllQueryTrace_DllTestNakahiro(const char *);
#else
static inline void DllQueryTrace_DllTestNakahiro(const char *) {}
#endif

extern s32 data_DllTestNakahiro_0000022C;
extern s32 sub_DllTestNakahiro_0000022C;
extern s32 data_DllTestNakahiro_00001000;
extern s32 sub_DllTestNakahiro_00001000;
extern void *data_DllTestNakahiro_000010FC;

#endif
