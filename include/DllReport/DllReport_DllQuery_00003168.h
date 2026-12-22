// module data and trace callee used by the Dll interface query sub_DllReport_00003168
#ifndef INCLUDE_DLLREPORT_00003168_DLLQUERY_H
#define INCLUDE_DLLREPORT_00003168_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void f_DllReport_00000750(const char *);
#else
static inline void f_DllReport_00000750(const char *) {}
#endif

extern s32 data_DllReport_00003214;
extern s32 data_DllReport_00003218;
extern s32 data_DllReport_000042B4;
extern s32 sub_DllReport_000042B4;
extern void *data_DllReport_000065A0;

#endif
