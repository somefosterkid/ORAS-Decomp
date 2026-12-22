// module data and trace callee used by the Dll interface query sub_DllFieldEventFlash_000003EC
#ifndef INCLUDE_DLLFIELDEVENTFLASH_000003EC_DLLQUERY_H
#define INCLUDE_DLLFIELDEVENTFLASH_000003EC_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void f_DllFieldEventFlash_00000204(const char *);
#else
static inline void f_DllFieldEventFlash_00000204(const char *) {}
#endif

extern s32 data_DllFieldEventFlash_00000498;
extern s32 data_DllFieldEventFlash_0000049C;
extern s32 data_DllFieldEventFlash_00001044;
extern s32 sub_DllFieldEventFlash_00001044;
extern void *data_DllFieldEventFlash_00002334;

#endif
