// module data and trace callee used by the Dll interface query sub_DllTestObata_00000180
#ifndef INCLUDE_DLLTESTOBATA_00000180_DLLQUERY_H
#define INCLUDE_DLLTESTOBATA_00000180_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void DllQueryTrace_DllTestObata(const char *);
#else
static inline void DllQueryTrace_DllTestObata(const char *) {}
#endif

extern s32 data_DllTestObata_0000022C;
extern s32 sub_DllTestObata_0000022C;
extern s32 data_DllTestObata_00001000;
extern s32 sub_DllTestObata_00001000;
extern void *data_DllTestObata_000010FC;

#endif
