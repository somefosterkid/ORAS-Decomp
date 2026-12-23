// module data and trace callee used by the Dll interface query sub_DllTestTaya_00000180
#ifndef INCLUDE_DLLTESTTAYA_00000180_DLLQUERY_H
#define INCLUDE_DLLTESTTAYA_00000180_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void DllQueryTrace_DllTestTaya(const char *);
#else
static inline void DllQueryTrace_DllTestTaya(const char *) {}
#endif

extern s32 data_DllTestTaya_0000022C;
extern s32 sub_DllTestTaya_0000022C;
extern s32 data_DllTestTaya_00001000;
extern s32 sub_DllTestTaya_00001000;
extern void *data_DllTestTaya_000010F8;

#endif
