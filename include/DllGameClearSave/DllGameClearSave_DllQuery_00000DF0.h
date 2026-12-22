// module data and trace callee used by the Dll interface query sub_DllGameClearSave_00000DF0
#ifndef INCLUDE_DLLGAMECLEARSAVE_00000DF0_DLLQUERY_H
#define INCLUDE_DLLGAMECLEARSAVE_00000DF0_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void f_DllGameClearSave_00000D44(const char *);
#else
static inline void f_DllGameClearSave_00000D44(const char *) {}
#endif

extern s32 data_DllGameClearSave_00000E9C;
extern s32 data_DllGameClearSave_00000EA0;
extern s32 data_DllGameClearSave_00001140;
extern s32 sub_DllGameClearSave_00001140;
extern void *data_DllGameClearSave_000028C0;

#endif
