// module data and trace callee used by the Dll interface query sub_DllStrInput_00006A98
#ifndef INCLUDE_DLLSTRINPUT_00006A98_DLLQUERY_H
#define INCLUDE_DLLSTRINPUT_00006A98_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void f_DllStrInput_00006958(const char *);
#else
static inline void f_DllStrInput_00006958(const char *) {}
#endif

extern s32 data_DllStrInput_00006B44;
extern s32 data_DllStrInput_00006B48;
extern s32 data_DllStrInput_0000966C;
extern s32 sub_DllStrInput_0000966C;
extern void *data_DllStrInput_0000B708;

#endif
