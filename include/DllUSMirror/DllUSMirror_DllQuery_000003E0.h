// module data and trace callee used by the Dll interface query sub_DllUSMirror_000003E0
#ifndef INCLUDE_DLLUSMIRROR_000003E0_DLLQUERY_H
#define INCLUDE_DLLUSMIRROR_000003E0_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void f_DllUSMirror_000001C8(const char *);
#else
static inline void f_DllUSMirror_000001C8(const char *) {}
#endif

extern s32 data_DllUSMirror_0000048C;
extern s32 data_DllUSMirror_00000490;
extern s32 data_DllUSMirror_00001098;
extern s32 sub_DllUSMirror_00001098;
extern void *data_DllUSMirror_0000230C;

#endif
