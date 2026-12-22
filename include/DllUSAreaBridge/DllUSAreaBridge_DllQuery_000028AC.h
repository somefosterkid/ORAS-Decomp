// module data and trace callee used by the Dll interface query sub_DllUSAreaBridge_000028AC
#ifndef INCLUDE_DLLUSAREABRIDGE_000028AC_DLLQUERY_H
#define INCLUDE_DLLUSAREABRIDGE_000028AC_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void f_DllUSAreaBridge_000013DC(const char *);
#else
static inline void f_DllUSAreaBridge_000013DC(const char *) {}
#endif

extern s32 data_DllUSAreaBridge_00002958;
extern s32 data_DllUSAreaBridge_0000295C;
extern s32 data_DllUSAreaBridge_00003234;
extern s32 sub_DllUSAreaBridge_00003234;
extern void *data_DllUSAreaBridge_000049B8;

#endif
