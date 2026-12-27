//! 0x003F9C10 sub_main_003F9C10
#include "types.h"
#include "main/Unk_main_003F99E0.h"
extern "C" void sub_main_0019C7F0(u16 id, int a, int b);
extern "C" Unk_main_003F9C10_Info *sub_main_004D85F8(void *a, int b);
extern "C" u16 sub_main_004E3F90(Unk_main_003F99E0_Obj *obj);
static inline u32 Value(u32 v, u32 one) {
    u32 lo = v & 0xFFF;
    u32 hi = v >> 24;
    if (v == 0xFFFFFFFF || hi == 0xFF) lo = one;
    return lo;
}
extern "C" void sub_main_003F9C10(Unk_main_003F99E0_Obj *obj) {
    if (obj->m_00c == 0xFF) {
        u16 id = sub_main_004E3F90(obj);
        if (id != 0) {
            u32 g = (sub_main_004D85F8(obj->m_8b4->m_0004->m_28, 0)->m_20 & 0x400) >> 10;
            if (!g) {
                u32 v = obj->m_148;
                int f = 1;
                int z = 0;
                if ((Value(v, f) & 0x40) == 0) f = z;
                sub_main_0019C7F0(id, 1, f ^ 1);
                sub_main_0019C7F0(id, 4, f);
            }
        }
    }
}
