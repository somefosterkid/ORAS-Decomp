#ifndef INCLUDE_DLLFIELD_FIELDDRAWRIDE_H
#define INCLUDE_DLLFIELD_FIELDDRAWRIDE_H

#include "types.h"
#include "DllField/Unk_DrawWork_000DF7EC.h"
#include "DllField/Unk_DrawOwner.h"

void *DrawCodeGetHandle(void *a, u32 b);
extern "C" u8 data_DllField_000F59B8[];

// the ride object steps of the field::mmodel draw codes
Unk_DllField_RideObj *f_DllField_00067AA4(void *mgr, u32 a, void *b, u32 c, Unk_DrawOwner *o, void *d, u32 e);
int f_DllField_00066798(void *obj, Unk_DrawWork_000DF7EC *w, const void *lit, u32 n);
void f_DllField_00066F80(void *obj, Unk_DrawWork_000DF7EC *w);
extern "C" void sub_DllField_000677FC(Unk_DllField_RideObj *obj, Unk_DrawWork_000DF7EC *w);

#endif
