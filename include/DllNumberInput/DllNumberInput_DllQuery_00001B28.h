// module data and trace callee used by the Dll interface query sub_DllNumberInput_00001B28
#ifndef INCLUDE_DLLNUMBERINPUT_00001B28_DLLQUERY_H
#define INCLUDE_DLLNUMBERINPUT_00001B28_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void f_DllNumberInput_00001A70(const char *);
#else
static inline void f_DllNumberInput_00001A70(const char *) {}
#endif

extern s32 data_DllNumberInput_00001BD4;
extern s32 data_DllNumberInput_00001BD8;
extern s32 data_DllNumberInput_000025B4;
extern s32 sub_DllNumberInput_000025B4;
extern void *data_DllNumberInput_00003A10;

#endif
