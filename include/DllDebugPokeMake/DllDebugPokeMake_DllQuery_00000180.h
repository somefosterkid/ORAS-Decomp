// module data and trace callee used by the Dll interface query sub_DllDebugPokeMake_00000180
#ifndef INCLUDE_DLLDEBUGPOKEMAKE_00000180_DLLQUERY_H
#define INCLUDE_DLLDEBUGPOKEMAKE_00000180_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void DllQueryTrace_DllDebugPokeMake(const char *);
#else
static inline void DllQueryTrace_DllDebugPokeMake(const char *) {}
#endif

extern s32 data_DllDebugPokeMake_0000022C;
extern s32 sub_DllDebugPokeMake_0000022C;
extern s32 data_DllDebugPokeMake_00001000;
extern s32 sub_DllDebugPokeMake_00001000;
extern void *data_DllDebugPokeMake_00001100;

#endif
