// module data and trace callee used by the Dll interface query sub_DllTestHosaka_00000180
#ifndef INCLUDE_DLLTESTHOSAKA_00000180_DLLQUERY_H
#define INCLUDE_DLLTESTHOSAKA_00000180_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void DllQueryTrace_DllTestHosaka(const char *);
#else
static inline void DllQueryTrace_DllTestHosaka(const char *) {}
#endif

extern s32 data_DllTestHosaka_0000022C;
extern s32 sub_DllTestHosaka_0000022C;
extern s32 data_DllTestHosaka_00001000;
extern s32 sub_DllTestHosaka_00001000;
extern void *data_DllTestHosaka_000010FC;

#endif
