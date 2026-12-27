//@flags: fpreg
//! 0x004CE100 sub_main_004CE100
#include "types.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" s32 sub_main_00102DB2(const char *a, const char *b);
#include "nw_gfx_ResPtr.h"
static __forceinline bool FlagsClear(const u8 *p) { return (~*(const u32 *)p & 0x40000006) == 0; }
static __forceinline u8 *Cast(u8 *p) { return (p != 0 && FlagsClear(p)) ? p : 0; }
static __forceinline u8 *Cast2(u8 *p) { if (p != 0 && !FlagsClear(p)) { p = 0; } return p; }
extern "C" f32 sub_main_004CE100(u8 *obj, const char *key)
{
    u8 *list = M2C_FIELD(obj, u8 **, 0x8c);
    u8 **it = M2C_FIELD(list, u8 ***, 4);
    u8 **last = M2C_FIELD(list, u8 ***, 8);
    while (it != last) {
        u8 *elem = *it;
        u8 *hdr = M2C_FIELD(elem, u8 **, 8);
        const char *name = nw::gfx::ResOffsetRef<const char>((s32 *)(hdr + 0xc)).m_Data;
        if (sub_main_00102DB2(name, key) != 0) {
            ++it;
        } else {
            u8 *p6 = M2C_FIELD(elem, u8 **, 0x180);
            if (p6 == 0) {
                u8 *res = M2C_FIELD(elem, u8 **, 8);
                if (Cast(res) == 0) {
                    return M2C_FIELD(p6, f32 *, 4);
                }
                p6 = Cast2(res) + 0xc0;
            }
            f32 held1 = M2C_FIELD(p6, f32 *, 4);
            return held1;
        }
    }
    return 0.0f;
}
