//@flags: fpreg
//! 0x0048AEB4 _ZN24Unk_main_vtable_005E1458D0Ev
#include "types.h"
#include "Unk_main_vtable_005E1458.h"
#include "main/Unk_main_0049A658.h"
extern s32 data_0062F814;
static __forceinline void Release(s32 &r) { if (r == 0) { sub_main_0011F074(0, 0, 0); } r = 0; }
Unk_main_vtable_005E1458::~Unk_main_vtable_005E1458() {
    m_90 = -1;
    Release(data_0062F814);
}
