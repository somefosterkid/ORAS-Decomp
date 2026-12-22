// module data and trace callee used by the Dll interface query sub_DllTestSeqDemoView_00000180
#ifndef INCLUDE_DLLTESTSEQDEMOVIEW_00000180_DLLQUERY_H
#define INCLUDE_DLLTESTSEQDEMOVIEW_00000180_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void DllQueryTrace_DllTestSeqDemoView(const char *);
#else
static inline void DllQueryTrace_DllTestSeqDemoView(const char *) {}
#endif

extern s32 data_DllTestSeqDemoView_0000022C;
extern s32 sub_DllTestSeqDemoView_0000022C;
extern s32 data_DllTestSeqDemoView_00001000;
extern s32 sub_DllTestSeqDemoView_00001000;
extern void *data_DllTestSeqDemoView_00001100;

#endif
