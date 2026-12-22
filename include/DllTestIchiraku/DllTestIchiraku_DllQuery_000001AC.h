// module data and trace callee used by the Dll interface query sub_DllTestIchiraku_000001AC
#ifndef INCLUDE_DLLTESTICHIRAKU_000001AC_DLLQUERY_H
#define INCLUDE_DLLTESTICHIRAKU_000001AC_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void DllQueryTrace_DllTestIchiraku(const char *);
#else
static inline void DllQueryTrace_DllTestIchiraku(const char *) {}
#endif

extern s32 data_DllTestIchiraku_00000258;
extern s32 data_DllTestIchiraku_0000025C;
extern s32 data_DllTestIchiraku_00001000;
extern s32 sub_DllTestIchiraku_00001000;
extern void *data_DllTestIchiraku_00001114;

#endif
