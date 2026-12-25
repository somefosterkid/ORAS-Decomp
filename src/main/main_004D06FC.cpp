//! 0x004D06FC sub_main_004D06FC
#include "types.h"
#include "main/Unk_main_vtable_005DE86C_Item.h"
#include "main/Unk_main_004949C0.h"
extern "C" void sub_main_004D06FC(const Unk_main_vtable_005DE86C_Item *src, Unk_main_vtable_005DE86C_Item *dst) {
    sub_main_00300CDC(dst->m_8, src->m_8, 0x30);
    dst->m_4 = src->m_4;
}
