// module data and trace callee used by the Dll interface query sub_DllTestSaita_00000180
#ifndef INCLUDE_DLLTESTSAITA_00000180_DLLQUERY_H
#define INCLUDE_DLLTESTSAITA_00000180_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void DllQueryTrace_DllTestSaita(const char *);
#else
static inline void DllQueryTrace_DllTestSaita(const char *) {}
#endif

extern s32 data_DllTestSaita_0000022C;
extern s32 sub_DllTestSaita_0000022C;
extern s32 data_DllTestSaita_00001000;
extern s32 sub_DllTestSaita_00001000;
extern void *data_DllTestSaita_000010FC;

#endif
