// module data and trace callee used by the Dll interface query sub_DllTestIkuta_00000180
#ifndef INCLUDE_DLLTESTIKUTA_00000180_DLLQUERY_H
#define INCLUDE_DLLTESTIKUTA_00000180_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void DllQueryTrace_DllTestIkuta(const char *);
#else
static inline void DllQueryTrace_DllTestIkuta(const char *) {}
#endif

extern s32 data_DllTestIkuta_0000022C;
extern s32 sub_DllTestIkuta_0000022C;
extern s32 data_DllTestIkuta_00001000;
extern s32 sub_DllTestIkuta_00001000;
extern void *data_DllTestIkuta_000010FC;

#endif
