// module data and trace callee used by the Dll interface query sub_DllTestSuzuki_000001AC
#ifndef INCLUDE_DLLTESTSUZUKI_000001AC_DLLQUERY_H
#define INCLUDE_DLLTESTSUZUKI_000001AC_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void DllQueryTrace_DllTestSuzuki(const char *);
#else
static inline void DllQueryTrace_DllTestSuzuki(const char *) {}
#endif

extern s32 data_DllTestSuzuki_00000258;
extern s32 data_DllTestSuzuki_0000025C;
extern s32 data_DllTestSuzuki_00001000;
extern s32 sub_DllTestSuzuki_00001000;
extern void *data_DllTestSuzuki_00001114;

#endif
