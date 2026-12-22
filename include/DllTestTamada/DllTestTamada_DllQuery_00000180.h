// module data and trace callee used by the Dll interface query sub_DllTestTamada_00000180
#ifndef INCLUDE_DLLTESTTAMADA_00000180_DLLQUERY_H
#define INCLUDE_DLLTESTTAMADA_00000180_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void DllQueryTrace_DllTestTamada(const char *);
#else
static inline void DllQueryTrace_DllTestTamada(const char *) {}
#endif

extern s32 data_DllTestTamada_0000022C;
extern s32 sub_DllTestTamada_0000022C;
extern s32 data_DllTestTamada_00001000;
extern s32 sub_DllTestTamada_00001000;
extern void *data_DllTestTamada_000010FC;

#endif
