// module data and trace callee used by the Dll interface query sub_DllFieldEventFishing_00001CEC
#ifndef INCLUDE_DLLFIELDEVENTFISHING_00001CEC_DLLQUERY_H
#define INCLUDE_DLLFIELDEVENTFISHING_00001CEC_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void DllQueryTrace_DllFieldEventFishing(const char *);
#else
static inline void DllQueryTrace_DllFieldEventFishing(const char *) {}
#endif

extern s32 data_DllFieldEventFishing_00001D78;
extern s32 data_DllFieldEventFishing_00001D7C;
extern s32 data_DllFieldEventFishing_000021B0;
extern s32 sub_DllFieldEventFishing_000021B0;
extern void *data_DllFieldEventFishing_000039B8;

#endif
