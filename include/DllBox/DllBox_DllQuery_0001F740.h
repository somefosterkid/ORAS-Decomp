// module data and trace callee used by the Dll interface query sub_DllBox_0001F740
#ifndef INCLUDE_DLLBOX_0001F740_DLLQUERY_H
#define INCLUDE_DLLBOX_0001F740_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void f_DllBox_00000A18(const char *);
#else
static inline void f_DllBox_00000A18(const char *) {}
#endif

extern s32 data_DllBox_0001F7EC;
extern s32 data_DllBox_0001F7F0;
extern s32 data_DllBox_00026440;
extern s32 sub_DllBox_00026440;
extern void *data_DllBox_0002B72C;

#endif
