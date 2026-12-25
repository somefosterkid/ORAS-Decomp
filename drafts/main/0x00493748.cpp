//@flags: fpreg
//! 0x00493748 sub_main_00493748
#include "types.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" u8 *_Z12sub_001235A8jPv(u32, u8 *);
extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" void sub_main_00397864(u8 *, s32, s32);
extern "C" void sub_main_0039924C(u8 *, s16, s16, s32);
extern "C" void sub_main_003994EC(u8 *, s16, s16);
#include "Vec2f.h"
extern "C" void sub_main_003999AC(u8 *, s16, s16, const Vec2f *);
extern "C" u8 *sub_main_00489CD8(u8 *);
#include "main/Unk_main_vtable_005E17E0.h"
extern "C" s32 sub_main_004CDED0(u8 *, s32 *, s32 *, const u8 *);

extern "C" const u8 *data_005F4180[];
extern "C" u8 *data_0062F818;

typedef void (*SetupFn)(u8 *, s32, u8 *, u8 *, s32, const s32 *);

static inline u8 *GetSheet(u8 *const *table, u32 index) {
    u8 *sheet = 0;
    if (index < 0x14) {
        u8 *entry = table[index + 1];
        if (entry != 0) {
            sheet = M2C_FIELD(entry, u8 **, 0x20);
        }
    } else {
        sub_00126174(0, 0, 0);
    }
    return sheet;
}

static inline void FindCell(u8 *obj, const u8 *name, s16 *x, s16 *y, s32 *pos) {
    *x = -1;
    const u8 * name_c = name;
    *y = -1;
    if (sub_main_004CDED0(obj, &pos[0], &pos[1], name_c) != 0) {
        *x = (s16)pos[0];
        *y = (s16)pos[1];
    }
}

static inline Vec2f MakeScale(f32 x, f32 y) {
    Vec2f v;
    v.x = x;
    v.y = y;
    return v;
}

extern "C" void sub_main_00493748(u8 *arg0, s32 arg1, u8 *arg2) {
    u8 *sheet = GetSheet(M2C_FIELD(data_0062F818, u8 ***, 0x3C), M2C_FIELD(arg0, u32 *, 0x20));
    for (s16 i = 0; i < 13; i++) {
        u8 *source = M2C_FIELD(sheet + i * 0x16C, u8 **, 0x30);
        if (source != 0) {
            s32 param[4];
            param[0] = 0;
            param[1] = 0;
            param[2] = 4;
            param[3] = 0;
            if (arg0[4] != 0 && i == 3) {
                param[0] = 3;
            } else if (arg0[4] != 0 || i == 3) {
                param[0] = 1;
            }
            u8 *made = _Z12sub_001235A8jPv(0x3B04, M2C_FIELD(arg2, u8 **, 4));
            if (made != 0) {
                made = sub_main_00489CD8(made);
            }
            u8 *slot = arg0 + i * 0xAC;
            M2C_FIELD(slot, u8 **, 0x78) = made;
            M2C_FIELD(M2C_FIELD(made, u8 **, 0), SetupFn *, 0x104)(made, arg1, arg2, source, 0, param);
            sub_main_00397864(M2C_FIELD(slot, u8 **, 0x78), arg1, M2C_FIELD(arg0, s32 *, 0x6C));
            Unk_main_vtable_005E17E0 visitor(M2C_FIELD(slot, u8 **, 0x78));
            visitor.sub_0049226C(0);
            if (i == 3) {
                s16 *cells = &M2C_FIELD(arg0, s16 *, 0x934);
                s32 pos[2];
                u8 *obj = M2C_FIELD(arg0, u8 **, 0x27C);
                FindCell(obj, data_005F4180[0x30 / 4], &cells[0], &cells[1], pos);
                FindCell(obj, data_005F4180[0x34 / 4], &cells[2], &cells[3], pos);
            }
        }
    }
    for (s16 j = 0; j < 13; j++) {
        s16 index = M2C_FIELD((sheet + j * 0x16C), s16 *, 0x194);
        if (index >= 0) {
            u8 *slot = arg0 + index * 0xAC;
            for (s16 k = 0; k < 8; k++) {
                s32 image = M2C_FIELD((sheet + j * 0x16C) + k * 4, s32 *, 0x94);
                if (image != 0) {
                    sub_main_0039924C(M2C_FIELD(slot, u8 **, 0x78), M2C_FIELD((sheet + j * 0x16C) + k * 2, s16 *, 0xB4), M2C_FIELD((sheet + j * 0x16C) + k * 2, s16 *, 0xC4), image);
                }
            }
            if (j == 3) {
                for (s16 k = 0; k < 2; k++) {
                    if (M2C_FIELD((arg0 + k * 4 + 0x900), s16 *, 0x34) != -1) {
                        s32 image = (&M2C_FIELD(sheet + k * 16 + 0x2000, s32 *, 0x3C))[0];
                        s16 flip = (&M2C_FIELD(sheet + k * 16 + 0x2000, s32 *, 0x3C))[1];
                        if (image != 0) {
                            u8 * arg0_101 = M2C_FIELD(slot, u8 **, 0x78);
                            sub_main_0039924C(arg0_101, M2C_FIELD((arg0 + k * 4 + 0x900), s16 *, 0x34), M2C_FIELD((arg0 + k * 4 + 0x900), s16 *, 0x36), image);
                            if ((s16)flip != 0 && k == 1) {
                                Vec2f scale = MakeScale(-1.0f, 1.0f);
                                sub_main_003999AC(M2C_FIELD(slot, u8 **, 0x78), M2C_FIELD((arg0 + k * 4 + 0x900), s16 *, 0x34), M2C_FIELD((arg0 + k * 4 + 0x900), s16 *, 0x36), &scale);
                            }
                        } else {
                            sub_main_003994EC(M2C_FIELD(slot, u8 **, 0x78), M2C_FIELD((arg0 + k * 4 + 0x900), s16 *, 0x34), M2C_FIELD((arg0 + k * 4 + 0x900), s16 *, 0x36));
                            if (k == 1) {
                                Vec2f scale = MakeScale(1.0f, 1.0f);
                                sub_main_003999AC(M2C_FIELD(slot, u8 **, 0x78), M2C_FIELD((arg0 + k * 4 + 0x900), s16 *, 0x34), M2C_FIELD((arg0 + k * 4 + 0x900), s16 *, 0x36), &scale);
                            }
                        }
                    }
                }
            }
        }
    }
}