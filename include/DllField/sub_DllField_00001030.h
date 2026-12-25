#ifndef INCLUDE_DLLFIELD_SUB_DLLFIELD_00001030_H
#define INCLUDE_DLLFIELD_SUB_DLLFIELD_00001030_H

#include "types.h"

struct FieldWorld;
// sets a number into a slot of the word set
extern "C" s32 sub_DllField_00001030(FieldWorld *set, u32 slot, s32 value, s32 digits, u32 attr, u32 mode);

#endif
