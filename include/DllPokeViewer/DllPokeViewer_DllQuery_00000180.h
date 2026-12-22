// module data and trace callee used by the Dll interface query sub_DllPokeViewer_00000180
#ifndef INCLUDE_DLLPOKEVIEWER_00000180_DLLQUERY_H
#define INCLUDE_DLLPOKEVIEWER_00000180_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void DllQueryTrace_DllPokeViewer(const char *);
#else
static inline void DllQueryTrace_DllPokeViewer(const char *) {}
#endif

extern s32 data_DllPokeViewer_0000022C;
extern s32 sub_DllPokeViewer_0000022C;
extern s32 data_DllPokeViewer_00001000;
extern s32 sub_DllPokeViewer_00001000;
extern void *data_DllPokeViewer_000010FC;

#endif
