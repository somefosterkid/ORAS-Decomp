// module data and trace callee used by the Dll interface query sub_DllBattlePartySelect_00001804
#ifndef INCLUDE_DLLBATTLEPARTYSELECT_00001804_DLLQUERY_H
#define INCLUDE_DLLBATTLEPARTYSELECT_00001804_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void f_DllBattlePartySelect_0000153C(const char *);
#else
static inline void f_DllBattlePartySelect_0000153C(const char *) {}
#endif

extern s32 data_DllBattlePartySelect_000018B0;
extern s32 data_DllBattlePartySelect_000018B4;
extern s32 data_DllBattlePartySelect_00002444;
extern s32 sub_DllBattlePartySelect_00002444;
extern void *data_DllBattlePartySelect_00003C04;

#endif
