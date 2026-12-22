// module data and trace callee used by the Dll interface query sub_DllPssMainMenu_0000242C
#ifndef INCLUDE_DLLPSSMAINMENU_0000242C_DLLQUERY_H
#define INCLUDE_DLLPSSMAINMENU_0000242C_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void f_DllPssMainMenu_00000438(const char *);
#else
static inline void f_DllPssMainMenu_00000438(const char *) {}
#endif

extern s32 data_DllPssMainMenu_000024D8;
extern s32 data_DllPssMainMenu_000024DC;
extern s32 data_DllPssMainMenu_000034C4;
extern s32 sub_DllPssMainMenu_000034C4;
extern void *data_DllPssMainMenu_00004D34;

#endif
