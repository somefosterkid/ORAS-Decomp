// module data and trace callee used by the Dll interface query sub_DllTestKosaka_00000180
#ifndef INCLUDE_DLLTESTKOSAKA_00000180_DLLQUERY_H
#define INCLUDE_DLLTESTKOSAKA_00000180_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void DllQueryTrace_DllTestKosaka(const char *);
#else
static inline void DllQueryTrace_DllTestKosaka(const char *) {}
#endif

extern s32 data_DllTestKosaka_0000022C;
extern s32 sub_DllTestKosaka_0000022C;
extern s32 data_DllTestKosaka_00001000;
extern s32 sub_DllTestKosaka_00001000;
extern void *data_DllTestKosaka_000010FC;

#endif
