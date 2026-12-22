// module data and trace callee used by the Dll interface query sub_DllPhotoViewer_000015D8
#ifndef INCLUDE_DLLPHOTOVIEWER_000015D8_DLLQUERY_H
#define INCLUDE_DLLPHOTOVIEWER_000015D8_DLLQUERY_H

#include "cro/DllQuery.h"

#ifdef __CC_ARM
extern "C" void f_DllPhotoViewer_00000AE4(const char *);
#else
static inline void f_DllPhotoViewer_00000AE4(const char *) {}
#endif

extern s32 data_DllPhotoViewer_00001684;
extern s32 data_DllPhotoViewer_00001688;
extern s32 data_DllPhotoViewer_000023A4;
extern s32 sub_DllPhotoViewer_000023A4;
extern void *data_DllPhotoViewer_00003BEC;

#endif
