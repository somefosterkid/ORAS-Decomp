//
//! 0x002EDBDC sub_main_002EDBDC
#include "types.h"
#include "nw_os_MemorySizeCalculator_g6t921.h"
#include "nw_gfx_ResSizedObject_g6t931.h"

static __forceinline u32 OptionSize(s32 kind) {
    u32 size = 0;
    switch (kind) {
    case 0x200000: case 0x80000000: size = 0x1C; break;
    case 0x100000: size = 0x24; break;
    case 0x0: size = 0xC; break;
    case 0x800000: case 0x10000000: case 0x20000000: case 0x8000000: case 0x80000: size = 0x10; break;
    case 0x4000000: size = 0x18; break;
    case 0x40000000: size = 0x20; break;
    case 0x1000000: case 0x2000000: case 0x400000: size = 0x14; break;
    }
    return size;
}
extern "C" void sub_main_002EDBDC(nw::os::MemorySizeCalculator *calc, const nw::gfx::ResSizedOptionData *const *option) {
    const nw::gfx::ResSizedOptionData *const *option_c = option;
    u32 size = OptionSize((*option_c)->m_Kind);
    calc->Add(size, 4);
}
