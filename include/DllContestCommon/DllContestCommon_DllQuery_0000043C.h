// module data and trace callee used by the Dll interface query sub_DllContestCommon_0000043C
#ifndef INCLUDE_DLLCONTESTCOMMON_0000043C_DLLQUERY_H
#define INCLUDE_DLLCONTESTCOMMON_0000043C_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void DllQueryTrace_DllContestCommon(const char *);
#else
static inline void DllQueryTrace_DllContestCommon(const char *) {}
#endif

extern s32 data_DllContestCommon_000004E8;
extern s32 sub_DllContestCommon_000004E8;
extern s32 data_DllContestCommon_00001018;
extern s32 sub_DllContestCommon_00001018;
extern void *data_DllContestCommon_000021A4;

#endif
