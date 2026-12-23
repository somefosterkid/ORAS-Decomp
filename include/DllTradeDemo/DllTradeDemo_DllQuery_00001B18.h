// module data and trace callee used by the Dll interface query sub_DllTradeDemo_00001B18
#ifndef INCLUDE_DLLTRADEDEMO_00001B18_DLLQUERY_H
#define INCLUDE_DLLTRADEDEMO_00001B18_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void f_DllTradeDemo_00001A6C(const char *);
#else
static inline void f_DllTradeDemo_00001A6C(const char *) {}
#endif

extern s32 data_DllTradeDemo_00001BC4;
extern s32 data_DllTradeDemo_00001BC8;
extern s32 data_DllTradeDemo_00002130;
extern s32 sub_DllTradeDemo_00002130;
extern void *data_DllTradeDemo_00003D78;

#endif
