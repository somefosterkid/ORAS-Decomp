//! 0x003C6D14 sub_main_003C6D14
#include "types.h"
#include "Unk_Rec56_0019C2C8.h"
#include "Unk_Rec44_003C7364.h"
#include "Unk_Rec12_0019C2D8.h"
#include "main/Unk_main_003C6D14_Types.h"

extern "C" s32 sub_00126174(int, int, int);
extern "C" s32 sub_main_0019C2C8(Unk_Rec56_0019C2C8 *, s32, Unk_main_003C6D14_Sub *);
extern "C" void sub_main_0019C2D0(Unk_Rec56_0019C2C8 *, Unk_Rec44_003C7364 *, s32);
extern "C" s32 sub_main_0019C2D8(Unk_Rec56_0019C2C8 *, Unk_Rec12_0019C2D8 *);
extern "C" void sub_main_003C7364(Unk_main_003C6D14_Obj *, Unk_Rec44_003C7364 *);
extern "C" s32 sub_main_003C7654(s32, Unk_Rec12_0019C2D8 *, f32 *);

static __forceinline bool InArea(s32 px, s32 pz, s32 x0, s32 z0, s32 x1, s32 z1)
{
    s32 x0_c = x0;
    return x0_c <= px && px < x1 && z0 <= pz && pz < z1;
}

extern "C" s32 sub_main_003C6D14(Unk_main_003C6D14_Obj *obj, Unk_main_003C6D14_Pos *pos, s32 arg2, Unk_main_003C6D14_Ctx *ctx)
{
    if (obj->m_6 != 0) {
        Unk_Rec56_0019C2C8 rec;
        Unk_main_003C6D14_Sub * h14 = ctx->m_10C;
        sub_main_0019C2C8(&rec, h14->m_7C, ctx->m_10C);
        s32 h5 = obj->m_2;
        if (h5 == 7 || obj->m_2 == 9) {
            {
                Unk_Rec44_003C7364 info;
                sub_main_003C7364(obj, &info);
                sub_main_0019C2D0(&rec, &info, 1);
                Unk_Rec12_0019C2D8 out;
                sub_main_0019C2D8(&rec, &out);
                f32 range = 72.0f;
                return sub_main_003C7654(arg2, &out, &range);
            }
        } else if (obj->m_2 == 8 || obj->m_2 == 10) {
            {
                Unk_Rec44_003C7364 info;
                sub_main_003C7364(obj, &info);
                sub_main_0019C2D0(&rec, &info, 1);
                Unk_Rec12_0019C2D8 out;
                sub_main_0019C2D8(&rec, &out);
                f32 range = 126.0f;
                return sub_main_003C7654(arg2, &out, &range);
            }
        } else {
            sub_00126174(0, 0, 0);
        }
    } else {
        const Unk_main_003C6D14_Area &area = obj->m_8;
        s32 diff = area.m_8 - (s32)pos->m_4 * 18;
        if (diff < 0) {
            diff = -diff;
        }
        if (diff <= 36) {
            if (obj->m_2 == 2) {
                if ((s32)pos->m_0 == area.m_0 && (s32)pos->m_8 == area.m_2 + 1) {
                    return 1;
                }
            } else if (obj->m_2 == 3) {
                Unk_main_003C6D14_Obj * h10 = obj;
                switch (h10->m_4) {
                case 0:
                    if (InArea((s32)pos->m_0, (s32)pos->m_8, area.m_0 - 1, area.m_2 + 1, area.m_0 + 2, area.m_2 + 3)) {
                        return 1;
                    }
                    break;
                case 3:
                    diff = area.m_0;
                    if (InArea((s32)pos->m_0, (s32)pos->m_8, area.m_0 - 1, area.m_2 - 2, diff + 2, area.m_2)) {
                        return 1;
                    }
                    break;
                case 6:
                    {
                        s16 h1 = area.m_0;
                        s16 h11 = area.m_2;
                        s32 px = (s32)pos->m_0;
                        s16 h13 = area.m_2;
                        s32 h12 = h11 + 1;
                        s32 pz = (s32)pos->m_8;
                        s32 h15 = area.m_0;
                        if (InArea(px, pz, h15 - 1, h12, area.m_0 + 2, h13 + 3) || InArea(px, pz, (u8)h1 - 1, h13 - 2, area.m_0 + 2, h13)) {
                            return 1;
                        }
                        break;
                    }
                }
            } else if (obj->m_2 == 4) {
                switch (obj->m_4) {
                case 0:
                    s16 h6 = area.m_2;
                    if (InArea((s32)pos->m_0, (s32)pos->m_8, area.m_0 - 1, area.m_2 + 1, area.m_0 + 3, h6 + 3)) {
                        return 1;
                    }
                    break;
                case 3:
                    f32 h9 = pos->m_0;
                    if (InArea((s32)h9, (s32)pos->m_8, area.m_0 - 1, area.m_2 - 2, area.m_0 + 3, area.m_2)) {
                        return 1;
                    }
                    break;
                case 6:
                    {
                        s32 h3 = area.m_2 + 1;
                        f32 h4 = pos->m_0;
                        s32 px = (s32)h4;
                        s32 pz = (s32)pos->m_8;
                        s32 h7 = area.m_0;
                        if (InArea(px, pz, area.m_0 - 1, h3, area.m_0 + 3, area.m_2 + 3) || InArea((u8)px, pz, h7 - 1, area.m_2 - 2, area.m_0 + 3, (u16)area.m_2)) {
                            return 1;
                        }
                        break;
                    }
                }
            } else if (obj->m_2 == 5) {
                if (area.m_4 != 1) {
                    s32 kept = 0;
                    sub_00126174(kept, kept, 0);
                }
                if (area.m_6 != 1) {
                    sub_00126174(0, 0, 0);
                }
                if (obj->m_4 != 4) {
                    sub_00126174(0, 0, 0);
                }
                s32 h2 = area.m_2;
                if (InArea((s32)pos->m_0, (s32)pos->m_8, area.m_0 - 1, area.m_2 - 1, area.m_0 + 2, h2 + 2)) {
                    return 1;
                }
            } else if (obj->m_2 == 6) {
                if (area.m_4 != 3) {
                    sub_00126174(0, 0, 0);
                }
                if (area.m_6 != 3) {
                    s32 h0 = 0;
                    sub_00126174(0, 0, h0);
                }
                s16 h8 = area.m_2;
                if (InArea((s32)pos->m_0, (s32)pos->m_8, area.m_0 - 1, h8 - 1, area.m_0 + 4, area.m_2 + 4)) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
