//@flags: fpregO2
//! 0x0044EB4C sub_main_0044EB4C //@flags: fpregO2
#include "types.h"
#include "main/Unk_main_0044E830.h"
#include "main/sub_main_0014EA9C.h"
extern s32 data_005F4F88[];
extern Unk_main_0044E830 *data_00630F2C[];

static __forceinline void Set(Unk_main_0044E830 *e, f32 a, u32 n) {
    e->m_20 = a;
    e->m_34 = (f32) n;
    e->m_1C |= 1;
    if (n != 0) e->m_1C |= 0x20;
}
extern "C" void sub_main_0044EB4C(u32 index, u32 n, f32 frame) {
    if ((u32) data_005F4F88[3] <= index) {
        sub_main_0014EA9C(0, 0, 0);
        return;
    }
    Unk_main_0044E830 *entry = data_00630F2C[index];
    if (entry->m_18 == 2 || entry->m_18 == 4) {
        Set(entry, frame, n);
    }
}
