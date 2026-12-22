// module data and trace callee used by the Dll interface query sub_DllTestAriizumi_00000180
#ifndef INCLUDE_DLLTESTARIIZUMI_00000180_DLLQUERY_H
#define INCLUDE_DLLTESTARIIZUMI_00000180_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void DllQueryTrace_DllTestAriizumi(const char *);
#else
static inline void DllQueryTrace_DllTestAriizumi(const char *) {}
#endif

extern s32 data_DllTestAriizumi_0000022C;
extern s32 sub_DllTestAriizumi_0000022C;
extern s32 data_DllTestAriizumi_00001000;
extern s32 sub_DllTestAriizumi_00001000;
extern void *data_DllTestAriizumi_000010FC;

#endif
