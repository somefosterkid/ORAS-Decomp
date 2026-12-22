// module data and trace callee used by the Dll interface query sub_DllTestMori_00000180
#ifndef INCLUDE_DLLTESTMORI_00000180_DLLQUERY_H
#define INCLUDE_DLLTESTMORI_00000180_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void DllQueryTrace_DllTestMori(const char *);
#else
static inline void DllQueryTrace_DllTestMori(const char *) {}
#endif

extern s32 data_DllTestMori_0000022C;
extern s32 sub_DllTestMori_0000022C;
extern s32 data_DllTestMori_00001000;
extern s32 sub_DllTestMori_00001000;
extern void *data_DllTestMori_000010F8;

#endif
