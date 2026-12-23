// module data and trace callee used by the Dll interface query sub_DllTestSogabe_00000180
#ifndef INCLUDE_DLLTESTSOGABE_00000180_DLLQUERY_H
#define INCLUDE_DLLTESTSOGABE_00000180_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void DllQueryTrace_DllTestSogabe(const char *);
#else
static inline void DllQueryTrace_DllTestSogabe(const char *) {}
#endif

extern s32 data_DllTestSogabe_0000022C;
extern s32 sub_DllTestSogabe_0000022C;
extern s32 data_DllTestSogabe_00001000;
extern s32 sub_DllTestSogabe_00001000;
extern void *data_DllTestSogabe_000010FC;

#endif
