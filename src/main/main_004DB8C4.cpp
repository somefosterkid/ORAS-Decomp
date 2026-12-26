//~ 0x004DB8C4 sub_main_004DB8C4
#include "types.h"
#include "Unk_main_vtable_005DEDE0.h"
#include "Vec3.h"

extern "C" s32 sub_main_004DAAF8(Unk_main_vtable_005DEDE0 *self, u32 a1, const Vec3 *pos, Unk_main_RailPos *req);
extern "C" s32 sub_main_004DAF18(Unk_main_vtable_005DEDE0 *self, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5);
extern "C" s32 sub_main_004DB8C4(Unk_main_vtable_005DEDE0 *self, const Vec3 *pos, u16 type, u32 a3, u32 a4, u32 a5, u32 a6)
{
    Unk_main_RailPos req;
    req.m_key.m_0 = 0xffff | type << 16;
    req.m_key.m_4 = 1;
    req.m_c = 0.0f;
    req.m_8 = 0.0f;
    if (sub_main_004DAAF8(self, a3, pos, &req) == 0) {
        return 0;
    }
    if (a4 == 0 && a5 == 0 && a6 == 0) {
        return 1;
    }
    return sub_main_004DAF18(self, a6, a5, a4, 0, a3);
}
