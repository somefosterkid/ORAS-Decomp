// module data and trace callee used by the Dll interface query sub_DllPssAssistPower_0000302C
#ifndef INCLUDE_DLLPSSASSISTPOWER_0000302C_DLLQUERY_H
#define INCLUDE_DLLPSSASSISTPOWER_0000302C_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void f_DllPssAssistPower_00000630(const char *);
#else
static inline void f_DllPssAssistPower_00000630(const char *) {}
#endif

extern s32 data_DllPssAssistPower_000030D8;
extern s32 data_DllPssAssistPower_000030DC;
extern s32 data_DllPssAssistPower_00004700;
extern s32 sub_DllPssAssistPower_00004700;
extern void *data_DllPssAssistPower_00006150;

#endif
