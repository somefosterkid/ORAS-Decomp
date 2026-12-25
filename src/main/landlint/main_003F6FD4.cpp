//! 0x003F6FD4 sub_main_003F6FD4
#include "types.h"
#include "main/Unk_main_struct_0012C578.h"
#include "main/Unk_main_struct_003F5B1C.h"
#include "nw_ut_Flag_g6t897.h"
extern "C" void sub_main_003F7018(Unk_main_struct_003F5B1C *, u16);
extern "C" void sub_main_003FB3A0(Unk_main_struct_0012C578 *);
static inline void Dec(Unk_main_struct_003F5B1C *p) {
    p->m_36ac--; }
extern "C" void sub_main_003F6FD4(Unk_main_struct_003F5B1C *p, Unk_main_struct_0012C578 *a) {
    if (nw::ut::CheckFlag<u32>(a->m_4, 0x80000)) Dec(p);
    u16 id = a->m_10;
    sub_main_003FB3A0(a);
    sub_main_003F7018(p, id);
}
