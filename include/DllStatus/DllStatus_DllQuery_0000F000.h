// module data and trace callee used by the Dll interface query sub_DllStatus_0000F000 (g6t565)
#ifndef INCLUDE_DLLSTATUS_0000F000_DLLQUERY_H
#define INCLUDE_DLLSTATUS_0000F000_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void f_DllStatus_00000CB0(const char *);
#else
static inline void f_DllStatus_00000CB0(const char *) {}
#endif

extern s32 data_DllStatus_0000F0B0;
extern s32 data_DllStatus_0000F0B4;
extern s32 data_DllStatus_000114B4;
extern s32 sub_DllStatus_000114B4;
extern void *data_DllStatus_00015690;

#endif
