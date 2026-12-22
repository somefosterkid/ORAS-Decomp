// module data and trace callee used by the Dll interface query sub_DllTestNagihashi_000001AC
#ifndef INCLUDE_DLLTESTNAGIHASHI_000001AC_DLLQUERY_H
#define INCLUDE_DLLTESTNAGIHASHI_000001AC_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void DllQueryTrace_DllTestNagihashi(const char *);
#else
static inline void DllQueryTrace_DllTestNagihashi(const char *) {}
#endif

extern s32 data_DllTestNagihashi_00000258;
extern s32 data_DllTestNagihashi_0000025C;
extern s32 data_DllTestNagihashi_00001000;
extern s32 sub_DllTestNagihashi_00001000;
extern void *data_DllTestNagihashi_00001118;

#endif
