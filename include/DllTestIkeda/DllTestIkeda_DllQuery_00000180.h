// module data and trace callee used by the Dll interface query sub_DllTestIkeda_00000180
#ifndef INCLUDE_DLLTESTIKEDA_00000180_DLLQUERY_H
#define INCLUDE_DLLTESTIKEDA_00000180_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void DllQueryTrace_DllTestIkeda(const char *);
#else
static inline void DllQueryTrace_DllTestIkeda(const char *) {}
#endif

extern s32 data_DllTestIkeda_0000022C;
extern s32 sub_DllTestIkeda_0000022C;
extern s32 data_DllTestIkeda_00001000;
extern s32 sub_DllTestIkeda_00001000;
extern void *data_DllTestIkeda_000010FC;

#endif
