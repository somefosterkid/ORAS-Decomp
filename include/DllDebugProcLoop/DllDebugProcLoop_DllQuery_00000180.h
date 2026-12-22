// module data and trace callee used by the Dll interface query sub_DllDebugProcLoop_00000180
#ifndef INCLUDE_DLLDEBUGPROCLOOP_00000180_DLLQUERY_H
#define INCLUDE_DLLDEBUGPROCLOOP_00000180_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void DllQueryTrace_DllDebugProcLoop(const char *);
#else
static inline void DllQueryTrace_DllDebugProcLoop(const char *) {}
#endif

extern s32 data_DllDebugProcLoop_0000022C;
extern s32 sub_DllDebugProcLoop_0000022C;
extern s32 data_DllDebugProcLoop_00001000;
extern s32 sub_DllDebugProcLoop_00001000;
extern void *data_DllDebugProcLoop_00001100;

#endif
