// module data and trace callee used by the Dll interface query sub_DllTestOhhira_00000180
#ifndef INCLUDE_DLLTESTOHHIRA_00000180_DLLQUERY_H
#define INCLUDE_DLLTESTOHHIRA_00000180_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void DllQueryTrace_DllTestOhhira(const char *);
#else
static inline void DllQueryTrace_DllTestOhhira(const char *) {}
#endif

extern s32 data_DllTestOhhira_0000022C;
extern s32 sub_DllTestOhhira_0000022C;
extern s32 data_DllTestOhhira_00001000;
extern s32 sub_DllTestOhhira_00001000;
extern void *data_DllTestOhhira_000010FC;

#endif
