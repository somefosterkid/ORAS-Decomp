//! DllField:0x000CBC20 sub_DllField_000CBC20
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_00001300_Obj.h"
#include "DllField/Unk_DllField_000CBC20_Obj.h"

extern "C" s32 sub_DllField_00003A00(void* a0, s32 a1, u16 a2);
extern "C" void sub_DllField_0006D3FC(Unk_DllField_000CBC20_Obj* self, s32 a1);
extern "C" s32 data_DllField_000FAB38[];

static __forceinline Unk_DllField_00001300_Obj* GetObj(Unk_DllField_000CBC20_Obj* self, const u8 &i) {
    s32 id = data_DllField_000FAB38[i];
    return sub_DllField_00001300(self->m_68, id);
}

static __forceinline void ShiftX(Vec3& pos, const Vec3& src, f32 offset) {
    pos = src;
    pos.x += offset;
}

extern "C" s32 sub_DllField_000CBC20(Unk_DllField_000CBC20_Obj* self) {
    Unk_DllField_000CBC20_Obj* self_l = self;
    s32 result = 1;
    f32 offset = (f32)(-self_l->m_c1) * 64.0f;
    for (s32 i = 1; i <= 3; i++) {
        if (!(GetObj(self_l, i)->m_b7 & 1)) {
            continue;
        }
        Vec3 pos;
        ShiftX(pos, GetObj(self_l, i)->m_28, offset);
        sub_DllField_000735FC(GetObj(self_l, i), &pos);
        if (pos.x == 0.0f) {
            if (i == 3) {
                sub_DllField_00003A00(self_l->m_7c, 0x12, 0);
            } else if (i == 1) {
                sub_DllField_00003A00(self_l->m_7c, 0x11, 0);
            } else if (i == 2) {
                s32 h0 = 0;
                sub_DllField_00003A00(self_l->m_7c, 0x13, h0);
            }
            result = 0;
        }
    }
    if (result == 0) {
        sub_DllField_0006D3FC(self_l, 1);
    }
    return result;
}
