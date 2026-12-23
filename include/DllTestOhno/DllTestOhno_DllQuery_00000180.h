// module data and trace callee used by the Dll interface query sub_DllTestOhno_00000180
#ifndef INCLUDE_DLLTESTOHNO_00000180_DLLQUERY_H
#define INCLUDE_DLLTESTOHNO_00000180_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void DllQueryTrace_DllTestOhno(const char *);
#else
static inline void DllQueryTrace_DllTestOhno(const char *) {}
#endif

extern s32 data_DllTestOhno_0000022C;
extern s32 sub_DllTestOhno_0000022C;
extern s32 data_DllTestOhno_00001000;
extern s32 sub_DllTestOhno_00001000;
extern void *data_DllTestOhno_000010F8;

#endif
