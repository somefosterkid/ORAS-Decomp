//@flags: O2
//! 0x0031ABF0 sub_main_0031ABF0
#include "types.h"
#include "main/gfx_CommandCursor.h"
extern u32 data_0062AE8C[];
extern "C" u32 *sub_main_00123DA0(u32 *dst, const u32 *src);
static __forceinline u32 *Block() { return data_0062AE8C; }
static __forceinline u32 Add(const u32 *src) {
    data_0061E0BC = sub_main_00123DA0(data_0061E0BC, src);
    return 0x138;
}
extern "C" u32 sub_main_0031ABF0(bool on) {
    Block()[0x2C] = on ? 2 : 0;
    return Add(Block());
}
