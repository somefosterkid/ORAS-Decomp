//! DllField:0x000821D8 sub_DllField_000821D8
#include "types.h"
#include "DllField/FieldMoveProbe.h"
#include "DllField/Unk_DllField_MoveAnim.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" s32 sub_DllField_00000CA8(u8 *a, u8 id, FieldMoveQuery *q, s32 n);
extern "C" s32 sub_DllField_00081D90(FieldMoveQuery *q);
extern "C" f32 sub_DllField_000013F8(u8 *a);
extern "C" void sub_DllField_00001A90(FieldMoveQuery *a, FieldMoveQuery *b);
extern "C" s32 sub_DllField_00001A98(u8 *a, FieldMoveQuery *b, FieldMoveQuery *c);
extern "C" void sub_DllField_000013E8(u8 *a);
extern "C" s32 sub_DllField_000821D8(u8 *arg0)
{
    u8 *actor = M2C_FIELD(arg0, u8 **, 0);
    u8 *map = M2C_FIELD(M2C_FIELD(actor, u8 **, 0x8B4), u8 **, 0x18);
    FieldMoveQuery from;
    FieldMoveQuery to;
    sub_DllField_0008F6EC(&from, M2C_FIELD(map, FieldMoveGrid **, 0x7C), (FieldMoveMapData *)map);
    sub_DllField_00090314(&to, M2C_FIELD(map, FieldMoveGrid **, 0x7C), (FieldMoveMapData *)map);
    if (sub_DllField_00000CA8(actor, M2C_FIELD(arg0, u8 *, 0xA), &from, 1) != 0 && sub_DllField_00081D90(&from) == 0) {
        f32 base = sub_DllField_000013F8(actor);
        sub_DllField_000013F8(actor);
        sub_DllField_00001A90(&from, &to);
        if (sub_DllField_00001A98(actor, &to, &to) != 0) {
            f32 d = to.m_10 - base;
            sub_DllField_000013E8(M2C_FIELD(arg0, u8 **, 0));
            d = (0.0f <= d) ? d : -d;
            if (d - 9.0f > 1.0f) {
                return 1;
            }
        }
    }
    return 0;
}
