// module data and trace callee used by the Dll interface query sub_DllStartMenu_00001CF0 (g6t565)
#ifndef INCLUDE_DLLSTARTMENU_00001D04_DLLQUERY_H
#define INCLUDE_DLLSTARTMENU_00001D04_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void f_DllStartMenu_00001DB0(const char *);
#else
static inline void f_DllStartMenu_00001DB0(const char *) {}
#endif

extern s32 data_DllStartMenu_00001DA8;
extern s32 data_DllStartMenu_00001DAC;
extern s32 data_DllStartMenu_000022C8;
extern s32 sub_DllStartMenu_000022C8;
extern void *data_DllStartMenu_00003DF4;

#endif
