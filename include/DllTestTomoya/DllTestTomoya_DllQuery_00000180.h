// module data and trace callee used by the Dll interface query sub_DllTestTomoya_00000180
#ifndef INCLUDE_DLLTESTTOMOYA_00000180_DLLQUERY_H
#define INCLUDE_DLLTESTTOMOYA_00000180_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void DllQueryTrace_DllTestTomoya(const char *);
#else
static inline void DllQueryTrace_DllTestTomoya(const char *) {}
#endif

extern s32 data_DllTestTomoya_0000022C;
extern s32 sub_DllTestTomoya_0000022C;
extern s32 data_DllTestTomoya_00001000;
extern s32 sub_DllTestTomoya_00001000;
extern void *data_DllTestTomoya_000010FC;

#endif
