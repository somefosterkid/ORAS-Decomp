// module data and trace callee used by the Dll interface query sub_DllFriendEntry_00002A50
#ifndef INCLUDE_DLLFRIENDENTRY_00002A50_DLLQUERY_H
#define INCLUDE_DLLFRIENDENTRY_00002A50_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void f_DllFriendEntry_000004C0(const char *);
#else
static inline void f_DllFriendEntry_000004C0(const char *) {}
#endif

extern s32 data_DllFriendEntry_00002AFC;
extern s32 data_DllFriendEntry_00002B00;
extern s32 data_DllFriendEntry_00003430;
extern s32 sub_DllFriendEntry_00003430;
extern void *data_DllFriendEntry_00004F0C;

#endif
