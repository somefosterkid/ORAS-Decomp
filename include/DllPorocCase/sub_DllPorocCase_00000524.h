#ifndef INCLUDE_DLLPOROCCASE_SUB_DLLPOROCCASE_00000524_H
#define INCLUDE_DLLPOROCCASE_SUB_DLLPOROCCASE_00000524_H
#include "types.h"
#include "Vec3.h"
// softfp-evidence: DllPorocCase 0x00002F08 passes a result pointer in r0 before bl 00000524 and copies the Vec3 from it with core registers
extern "C" __softfp Vec3 sub_DllPorocCase_00000524(void *layout, s32 group, s32 pane);
#endif
