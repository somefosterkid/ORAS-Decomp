// module data and trace callee used by the Dll interface query sub_DllTestIto_00000180
#ifndef INCLUDE_DLLTESTITO_00000180_DLLQUERY_H
#define INCLUDE_DLLTESTITO_00000180_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void DllQueryTrace_DllTestIto(const char *);
#else
static inline void DllQueryTrace_DllTestIto(const char *) {}
#endif

extern s32 data_DllTestIto_0000022C;
extern s32 sub_DllTestIto_0000022C;
extern s32 data_DllTestIto_00001000;
extern s32 sub_DllTestIto_00001000;
extern void *data_DllTestIto_000010F8;

#endif
