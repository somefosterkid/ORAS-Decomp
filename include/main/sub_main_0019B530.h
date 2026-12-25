#ifndef MAIN_SUB_MAIN_0019B530_H
#define MAIN_SUB_MAIN_0019B530_H
#include "types.h"
// armcc intrinsic that passes the caller address; the host compiler spells it differently
#if !defined(__ARMCC_VERSION)
#define __return_address() __builtin_return_address(0)
#endif
class Unk_main_vtable_005DE440;
extern "C" u32 sub_main_0019B530(Unk_main_vtable_005DE440 *self, u32 size, void *caller, u32 align);
#endif
