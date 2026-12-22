// module data and trace callee used by the Dll interface query sub_DllTestPGL_0000023C
#ifndef INCLUDE_DLLTESTPGL_0000023C_DLLQUERY_H
#define INCLUDE_DLLTESTPGL_0000023C_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void DllQueryTrace_DllTestPGL(const char *);
#else
static inline void DllQueryTrace_DllTestPGL(const char *) {}
#endif

extern s32 data_DllTestPGL_000002E8;
extern s32 data_DllTestPGL_000002EC;
extern s32 data_DllTestPGL_00001000;
extern s32 sub_DllTestPGL_00001000;
extern void *data_DllTestPGL_0000114C;

#endif
