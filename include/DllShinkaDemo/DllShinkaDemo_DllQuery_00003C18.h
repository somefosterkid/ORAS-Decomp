// module data and trace callee used by the Dll interface query sub_DllShinkaDemo_00003C18
#ifndef INCLUDE_DLLSHINKADEMO_00003C18_DLLQUERY_H
#define INCLUDE_DLLSHINKADEMO_00003C18_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void f_DllShinkaDemo_00003AE4(const char *);
#else
static inline void f_DllShinkaDemo_00003AE4(const char *) {}
#endif

extern s32 data_DllShinkaDemo_00003CC4;
extern s32 data_DllShinkaDemo_00003CC8;
extern s32 data_DllShinkaDemo_00004304;
extern s32 sub_DllShinkaDemo_00004304;
extern void *data_DllShinkaDemo_00006964;

#endif
