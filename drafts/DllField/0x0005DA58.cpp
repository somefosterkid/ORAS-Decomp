//@flags: fpregO2
//! DllField:0x0005DA58 sub_DllField_0005DA58
#include "types.h"
#include "Pawn/amx.h"
#include "DllField/Unk_FieldScript.h"
#include "Unk_Rec80_DllField_00016BA0.h"

extern "C" Unk_FSSys2 *sub_DllField_00001048(void);
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" void sub_DllField_0007E504(Unk_Rec80_DllField_00016BA0 *rec, u8 window, u32 flags);
extern "C" void sub_DllField_0004B7E4(s32 kind, u8 window, s32 msg, Unk_Rec80_DllField_00016BA0 *rec, Unk_FSWorld *world);

static __forceinline void SetPos(Vec3 *v, f32 x, f32 y) {
    v->x = x;
    v->y = y;
}

static __forceinline void Show(s32 kind, u8 window, s32 msg, s32 x, s32 y, u16 style, u32 flags, Unk_FSSys2 *sys) {
    Unk_Rec80_DllField_00016BA0 rec;
    sub_DllField_0007E504(&rec, 0xFF, flags);
    SetPos(&rec.m_4, x, y);
    rec.m_1C = style;
    s32 kind_c = kind;
    rec.m_2D = 1;
    sub_DllField_0004B7E4(kind_c, window, msg, &rec, sys->m_ref1C->m_world);
}

extern "C" cell sub_DllField_0005DA58(AMX *amx, const cell *params) {
    s32 x;
    s32 msg;
    Unk_FSSys2 *sys;
    s32 y;
    s32 style;
    u32 flags;
    u8 window;
    window = params[1];
    flags = params[6];
    style = params[5];
    msg = params[2];
    x = params[3];
    s32 x_l = x;
    y = params[4];
    sys = sub_DllField_00001048();
    Unk_FSSys2 * sys_l = sys;
    sub_DllField_00000330(0, 0, 0);
    Show(0, window, msg, x_l, y, style, flags, sys_l);
    return 0;
}
