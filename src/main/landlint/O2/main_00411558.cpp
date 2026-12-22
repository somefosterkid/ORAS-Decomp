//@flags: O2
//! 0x00411558 sub_main_00411558
#include "types.h"
#include "Unk_main_vtable_005DF828.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


extern "C" u32 sub_main_001F4878(s32, int);

extern s32 data_0062AC64;

static inline u32 Find(u32 key, s32 *d) {
    return sub_main_001F4878(d[2], key); }
static inline bool Neg(u32 v) {
    return v >> 31; }
extern "C" u8 sub_main_00411558(Unk_main_vtable_005DF828 *arg0) {
    u8 temp_r0;

    if (arg0->m_8 != 0) {
        return 0U;
    }
    temp_r0 = !Neg(Find(0x567890AC, &data_0062AC64));
    arg0->m_8 = temp_r0;
    return temp_r0;
}
