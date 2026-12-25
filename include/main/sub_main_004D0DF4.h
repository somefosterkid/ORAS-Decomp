// the one declaration of sub_main_004D0DF4
#ifndef INCLUDE_MAIN_SUB_MAIN_004D0DF4_H
#define INCLUDE_MAIN_SUB_MAIN_004D0DF4_H

#include "types.h"
#include "Unk_main_vtable_005DE8D4.h"

struct Unk_main_Table_00617A64;
struct Unk_main_struct_0046DB04;
// the pointer variable at 0x00617A64 (class unknown)
extern "C" Unk_main_Table_00617A64 *data_00617A64;
//softfp-evidence: 0x004D34F0 stores the f32 at [sp] for the 5th argument
extern "C" __softfp s16 sub_main_004D0DF4(Unk_main_Table_00617A64 *table, Unk_main_vtable_005DE8D4 *mon, s32 a2, Unk_main_struct_0046DB04 *a3, f32 a4);

#endif
