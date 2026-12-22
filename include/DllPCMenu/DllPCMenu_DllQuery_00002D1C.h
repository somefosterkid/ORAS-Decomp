// module data and trace callee used by the Dll interface query sub_DllPCMenu_00002D1C
#ifndef INCLUDE_DLLPCMENU_00002D1C_DLLQUERY_H
#define INCLUDE_DLLPCMENU_00002D1C_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void f_DllPCMenu_00002BE8(const char *);
#else
static inline void f_DllPCMenu_00002BE8(const char *) {}
#endif

extern s32 data_DllPCMenu_00002DC8;
extern s32 data_DllPCMenu_00002DCC;
extern s32 data_DllPCMenu_00003490;
extern s32 sub_DllPCMenu_00003490;
extern void *data_DllPCMenu_000052B8;

#endif
