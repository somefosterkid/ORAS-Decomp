// module data and trace callee used by the Dll interface query sub_DllPokeList_00010910 (g6t565)
#ifndef INCLUDE_DLLPOKELIST_00010910_DLLQUERY_H
#define INCLUDE_DLLPOKELIST_00010910_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void f_DllPokeList_000008FC(const char *);
#else
static inline void f_DllPokeList_000008FC(const char *) {}
#endif

extern s32 data_DllPokeList_000109C0;
extern s32 data_DllPokeList_000109C4;
extern s32 data_DllPokeList_00012C2C;
extern s32 sub_DllPokeList_00012C2C;
extern void *data_DllPokeList_00016BFC;

#endif
