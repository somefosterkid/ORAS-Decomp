// module data and trace callee used by the Dll interface query sub_DllPhotoSaver_0000023C
#ifndef INCLUDE_DLLPHOTOSAVER_0000023C_DLLQUERY_H
#define INCLUDE_DLLPHOTOSAVER_0000023C_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void DllQueryTrace_DllPhotoSaver(const char *);
#else
static inline void DllQueryTrace_DllPhotoSaver(const char *) {}
#endif

extern s32 data_DllPhotoSaver_000002E8;
extern s32 data_DllPhotoSaver_000002EC;
extern s32 data_DllPhotoSaver_00001000;
extern s32 sub_DllPhotoSaver_00001000;
extern void *data_DllPhotoSaver_00001150;

#endif
