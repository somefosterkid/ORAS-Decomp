// module data and trace callee used by the Dll interface query sub_DllDialogCommon_00000DD8
#ifndef INCLUDE_DLLDIALOGCOMMON_00000DD8_DLLQUERY_H
#define INCLUDE_DLLDIALOGCOMMON_00000DD8_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void f_DllDialogCommon_000002F0(const char *);
#else
static inline void f_DllDialogCommon_000002F0(const char *) {}
#endif

extern s32 data_DllDialogCommon_00000E84;
extern s32 data_DllDialogCommon_00000E88;
extern s32 data_DllDialogCommon_000012C4;
extern s32 sub_DllDialogCommon_000012C4;
extern void *data_DllDialogCommon_000028D8;

#endif
