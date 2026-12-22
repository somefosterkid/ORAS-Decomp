// module data and trace callee used by the Dll interface query sub_DllPssConfig_00001E0C
#ifndef INCLUDE_DLLPSSCONFIG_00001E0C_DLLQUERY_H
#define INCLUDE_DLLPSSCONFIG_00001E0C_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void f_DllPssConfig_00000400(const char *);
#else
static inline void f_DllPssConfig_00000400(const char *) {}
#endif

extern s32 data_DllPssConfig_00001EB8;
extern s32 data_DllPssConfig_00001EBC;
extern s32 data_DllPssConfig_00002418;
extern s32 sub_DllPssConfig_00002418;
extern void *data_DllPssConfig_00003E7C;

#endif
