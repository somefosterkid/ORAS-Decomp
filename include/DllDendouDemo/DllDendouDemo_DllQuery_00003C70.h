// module data and trace callee used by the Dll interface query sub_DllDendouDemo_00003C70
#ifndef INCLUDE_DLLDENDOUDEMO_00003C70_DLLQUERY_H
#define INCLUDE_DLLDENDOUDEMO_00003C70_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void f_DllDendouDemo_0000355C(const char *);
#else
static inline void f_DllDendouDemo_0000355C(const char *) {}
#endif

extern s32 data_DllDendouDemo_00003D1C;
extern s32 data_DllDendouDemo_00003D20;
extern s32 data_DllDendouDemo_00004388;
extern s32 sub_DllDendouDemo_00004388;
extern void *data_DllDendouDemo_00006544;

#endif
