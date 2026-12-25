#ifndef INCLUDE_DLLFIELD_SUB_DLLFIELD_00074310_H
#define INCLUDE_DLLFIELD_SUB_DLLFIELD_00074310_H

#include "types.h"
#include "DllField/Unk_sub_DllField_000742A8_temp_r4.h"
#include "DllField/Unk_DllField_AnimEntry.h"
class Unk_DllField_vtable_0010A998;

extern "C" Unk_sub_DllField_000742A8_temp_r4 *sub_DllField_00074310(Unk_DllField_vtable_0010A998 *owner, s32 layout, s32 pane);
extern "C" void sub_DllField_000743A0(Unk_DllField_vtable_0010A998 *owner, const Unk_DllField_AnimEntry *table, s32 count);
extern "C" void sub_DllField_000741C4(Unk_DllField_vtable_0010A998 *owner, const Unk_DllField_AnimEntry *table, void *layouts,
                                      Unk_sub_DllField_000742A8_temp_r4 *pane, s32 count);
extern "C" void sub_DllField_000742A8(Unk_DllField_vtable_0010A998 *owner, s32 layout, s32 pane, s32 toLayout, s32 toPane);

#endif
