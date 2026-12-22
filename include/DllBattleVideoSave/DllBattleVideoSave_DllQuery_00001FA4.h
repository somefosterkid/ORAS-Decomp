// module data and trace callee used by the Dll interface query sub_DllBattleVideoSave_00001FA4
#ifndef INCLUDE_DLLBATTLEVIDEOSAVE_00001FA4_DLLQUERY_H
#define INCLUDE_DLLBATTLEVIDEOSAVE_00001FA4_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void f_DllBattleVideoSave_00000458(const char *);
#else
static inline void f_DllBattleVideoSave_00000458(const char *) {}
#endif

extern s32 data_DllBattleVideoSave_00002050;
extern s32 data_DllBattleVideoSave_00002054;
extern s32 data_DllBattleVideoSave_00003364;
extern s32 sub_DllBattleVideoSave_00003364;
extern void *data_DllBattleVideoSave_00004DDC;

#endif
