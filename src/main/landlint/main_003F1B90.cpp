//! 0x003F1B90 sub_main_003F1B90
#include "types.h"
#include "gdata/main.h"
#include "main/sub_main_0019C3F8.h"
static inline s16 lookupA(u32 i) { return i < 8 ? data_00586EA8[i] : 0; }
static inline s16 lookupB(u32 i) { return i < 8 ? data_00586EB8[i] : 0; }
extern "C" void sub_main_003F1B90(u32 kind, FieldMoveQuery *query, s32 scale)
{
    s32 arg1_10 = lookupA(kind) * scale;
    sub_main_0019C3F8(query, arg1_10, lookupB(kind) * scale);
}
