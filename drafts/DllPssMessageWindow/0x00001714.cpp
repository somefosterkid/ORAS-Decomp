//! DllPssMessageWindow:0x00001714 sub_DllPssMessageWindow_00001714
#include "types.h"
#include "Unk_main_vtable_005DE3BC.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

/* Unknown field access, like *(type_ptr) &expr->unk_offset */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" const wchar_t *sub_DllPssMessageWindow_00000298(u8 *w);
extern "C" s32 sub_DllPssMessageWindow_000002A0(u8 *w);
extern "C" void sub_DllPssMessageWindow_000002A8(s32 *out, s32 a, s32 b);
extern "C" void sub_DllPssMessageWindow_000002B0(u8 *obj, s32 a, Unk_main_vtable_005DE3BC *, s32 kind, s32 b);
extern "C" void sub_DllPssMessageWindow_000002B8(s32 *rec);
extern "C" void sub_DllPssMessageWindow_00000318(u8 *obj, s32 a, s32 b, s32 c);

//! DllPssMessageWindow:0x00001714 sub_DllPssMessageWindow_00001714
extern "C" void sub_DllPssMessageWindow_00001714(u8 *self, s32 arg1) {
    u8 *sub;
    u8 *obj;
    sub = M2C_FIELD(self, u8 **, 0x24);
    if ((sub != 0) && (obj = M2C_FIELD(sub, u8 **, 4), (obj != 0))) {
        s32 arg1_c = arg1;
        u8 *w = M2C_FIELD(obj, u8 **, 0x8C);
        if (w != 0) {
            s32 kind;
            s32 temp_r6;
            const wchar_t *temp_r7;
            temp_r7 = sub_DllPssMessageWindow_00000298(w);
            temp_r6 = sub_DllPssMessageWindow_000002A0(M2C_FIELD(obj, u8 **, 0x8C));
            Unk_main_vtable_005DE3BC rec(temp_r7, M2C_FIELD(M2C_FIELD(obj, u8 **, 0x78), Unk_main_Heap **, 4));
            if (temp_r6 == 0) {
                kind = 0;
            } else if (temp_r6 == 1) {
                kind = 1;
            } else {
                kind = 2;
            }
            sub_DllPssMessageWindow_000002B0(M2C_FIELD(obj, u8 **, 0x5C), 0, &rec, kind, 0);
        }
        s32 arg1_c_c = arg1_c;
        s32 sw = M2C_FIELD(obj, u8 *, 0x80);
        u8 * obj_c = obj;
        switch (sw) {
        default:
            return;
        case 0:
        case 1:
        case 2:
        case 5:
        case 7:
            sub_DllPssMessageWindow_00000318(obj_c, 0, 3, arg1_c_c);
            return;
        case 3:
        case 4:
        case 6:
        case 8:
            sub_DllPssMessageWindow_00000318(obj_c, 0, 5, arg1_c_c);
            return;
        case 9:
            sub_DllPssMessageWindow_00000318(obj_c, 0, 0x33, arg1_c_c);
            return;
        }
    }
}
