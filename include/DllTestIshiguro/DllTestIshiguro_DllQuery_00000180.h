// module data and trace callee used by the Dll interface query sub_DllTestIshiguro_00000180
#ifndef INCLUDE_DLLTESTISHIGURO_00000180_DLLQUERY_H
#define INCLUDE_DLLTESTISHIGURO_00000180_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void DllQueryTrace_DllTestIshiguro(const char *);
#else
static inline void DllQueryTrace_DllTestIshiguro(const char *) {}
#endif

extern s32 data_DllTestIshiguro_0000022C;
extern s32 sub_DllTestIshiguro_0000022C;
extern s32 data_DllTestIshiguro_00001000;
extern s32 sub_DllTestIshiguro_00001000;
extern void *data_DllTestIshiguro_000010FC;

#endif
