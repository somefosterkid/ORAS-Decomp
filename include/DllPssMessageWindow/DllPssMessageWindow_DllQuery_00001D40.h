// module data and trace callee used by the Dll interface query sub_DllPssMessageWindow_00001D40
#ifndef INCLUDE_DLLPSSMESSAGEWINDOW_00001D40_DLLQUERY_H
#define INCLUDE_DLLPSSMESSAGEWINDOW_00001D40_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void f_DllPssMessageWindow_000003D0(const char *);
#else
static inline void f_DllPssMessageWindow_000003D0(const char *) {}
#endif

extern s32 data_DllPssMessageWindow_00001DEC;
extern s32 data_DllPssMessageWindow_00001DF0;
extern s32 data_DllPssMessageWindow_00002310;
extern s32 sub_DllPssMessageWindow_00002310;
extern void *data_DllPssMessageWindow_00003E30;

#endif
