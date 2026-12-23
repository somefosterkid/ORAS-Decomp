// module data and trace callee used by the Dll interface query sub_DllTestOnoue_00000180
#ifndef INCLUDE_DLLTESTONOUE_00000180_DLLQUERY_H
#define INCLUDE_DLLTESTONOUE_00000180_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void DllQueryTrace_DllTestOnoue(const char *);
#else
static inline void DllQueryTrace_DllTestOnoue(const char *) {}
#endif

extern s32 data_DllTestOnoue_0000022C;
extern s32 sub_DllTestOnoue_0000022C;
extern s32 data_DllTestOnoue_00001000;
extern s32 sub_DllTestOnoue_00001000;
extern void *data_DllTestOnoue_000010FC;

#endif
