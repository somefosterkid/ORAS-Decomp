//@flags: fpreg
//! DllField:0x000E7390 sub_DllField_000E7390
#include "types.h"
#include "DllField/Unk_DllField_MoveInputRec.h"
#include "DllField/Unk_DllField_000E7390.h"
#include "proto/sub_DllField_00000DF0.h"
extern "C" void *sub_DllField_00000C00(FieldMoveActor *actor);
extern "C" u32 sub_DllField_00000C30(FieldMoveActor *actor);
extern "C" void sub_DllField_00000C60(FieldMoveActor *actor);
extern "C" s32 sub_DllField_00000CE0(u32 a, u32 b);
extern "C" s32 sub_DllField_000038D8(void *a);
extern "C" s32 sub_DllField_00064C88(Unk_DllField_000E7390 *self, const Unk_DllField_MoveInputRec *src, Unk_DllField_MoveInputRec *out);
extern "C" s32 sub_DllField_00064D88(Unk_DllField_000E7390 *self, const Unk_DllField_MoveInputRec *src, Unk_DllField_MoveInputRec *out, s32 code);
extern "C" u32 sub_DllField_00075C1C(const Unk_DllField_MoveInputRec *rec, FieldMoveActor *actor);
extern "C" s32 sub_DllField_000E6CF4(Unk_DllField_000E7390 *self, const Unk_DllField_MoveInputRec *src);

static __forceinline s32 Move0(Unk_DllField_000E7390 *self, const Unk_DllField_MoveInputRec *rec, Unk_DllField_MoveInputRec *out) {
    u32 cur = sub_DllField_00000C30(self->m_0C);
    u32 dir = sub_DllField_00075C1C(rec, self->m_0C);
    if (dir != 9) {
        if (cur != dir) {
            return 0xE;
        }
        if (rec->m_1A) {
            return sub_DllField_00064D88(self, rec, out, 0x19);
        }
        return sub_DllField_00064D88(self, rec, out, 2);
    }
    if (rec->m_1A) {
        return 0x16;
    }
    if (self->m_14 != 0) {
        return 1;
    }
    return 0;
}

static __forceinline s32 Move1(Unk_DllField_000E7390 *self, const Unk_DllField_MoveInputRec *rec, Unk_DllField_MoveInputRec *out) {
    sub_DllField_00000C30(self->m_0C);
    u32 dir = sub_DllField_00075C1C(rec, self->m_0C);
    if (dir != 9) {
        if (rec->m_1A) {
            return sub_DllField_00064D88(self, rec, out, 0x19);
        }
        return sub_DllField_00064D88(self, rec, out, 2);
    }
    if (rec->m_1A) {
        return 0x16;
    }
    return 1;
}

static __forceinline s32 Move2(Unk_DllField_000E7390 *self, const Unk_DllField_MoveInputRec *rec, Unk_DllField_MoveInputRec *out) {
    sub_DllField_00000C30(self->m_0C);
    u32 dir = sub_DllField_00075C1C(rec, self->m_0C);
    if (!sub_DllField_00000DF0(self->m_0C)) {
        return 0;
    }
    if (dir != 9) {
        const Unk_DllField_MoveInputRec * rec_in = rec;
        if (rec_in->m_1A) {
            return sub_DllField_00064D88(self, rec_in, out, 0x19);
        }
        return sub_DllField_00064D88(self, rec_in, out, 2);
    }
    if (rec->m_1A) {
        return 0x16;
    }
    return 1;
}

static __forceinline s32 Move3(Unk_DllField_000E7390 *self, const Unk_DllField_MoveInputRec *rec, Unk_DllField_MoveInputRec *out) {
    u32 cur = sub_DllField_00000C30(self->m_0C);
    u32 dir = sub_DllField_00075C1C(rec, self->m_0C);
    if (dir != 9 && cur != dir) {
        sub_DllField_00000C60(self->m_0C);
        if (rec->m_1A) {
            return sub_DllField_00064D88(self, rec, out, 0x19);
        }
        return sub_DllField_00064D88(self, rec, out, 2);
    }
    if (!sub_DllField_00000DF0(self->m_0C)) {
        return 0;
    }
    if (dir != 9) {
        if (rec->m_1A) {
            return sub_DllField_00064D88(self, rec, out, 0x19);
        }
        return sub_DllField_00064D88(self, rec, out, 2);
    }
    if (rec->m_1A) {
        return 0x16;
    }
    return 1;
}

static __forceinline s32 Move6(Unk_DllField_000E7390 *self, const Unk_DllField_MoveInputRec *rec, Unk_DllField_MoveInputRec *out) {
    u32 cur = sub_DllField_00000C30(self->m_0C);
    u32 dir = sub_DllField_00075C1C(rec, self->m_0C);
    if (dir != 9) {
        if (cur != dir) {
            return 0x1B;
        }
        if (rec->m_1A) {
            const Unk_DllField_MoveInputRec * rec_in = rec;
            const s32 &k = 0x18;
            return sub_DllField_00064D88(self, rec_in, out, k);
        }
        return sub_DllField_00064D88(self, rec, out, 0x1A);
    }
    if (rec->m_1A) {
        if (self->m_18 == 0x15 && self->m_1A >= 0x1E) {
            return 0x20;
        }
        return 0x15;
    }
    return 0x17;
}

static __forceinline s32 Move7(Unk_DllField_000E7390 *self, const Unk_DllField_MoveInputRec *rec, Unk_DllField_MoveInputRec *out) {
    u32 cur = sub_DllField_00000C30(self->m_0C);
    u32 dir = sub_DllField_00075C1C(rec, self->m_0C);
    if (dir != 9) {
        if (cur != dir) {
            return 0x1B;
        }
        if (self->m_50 >= 0x10) {
            return sub_DllField_00064D88(self, rec, out, 0x18);
        }
        return sub_DllField_00064D88(self, rec, out, 0x19);
    }
    if (self->m_50 >= 0x10) {
        return 0x15;
    }
    return 0;
}

static __forceinline s32 Move8(Unk_DllField_000E7390 *self, const Unk_DllField_MoveInputRec *rec, Unk_DllField_MoveInputRec *out) {
    u32 cur = sub_DllField_00000C30(self->m_0C);
    u32 dir = sub_DllField_00075C1C(rec, self->m_0C);
    if (dir != 9) {
        if (cur != dir) {
            return 0xE;
        }
        if (self->m_50 >= 0x10) {
            return sub_DllField_00064D88(self, rec, out, 2);
        }
        return sub_DllField_00064D88(self, rec, out, 0x1A);
    }
    if (self->m_50 >= 0x10) {
        return 1;
    }
    return 0;
}

static __forceinline s32 Move9(Unk_DllField_000E7390 *self, const Unk_DllField_MoveInputRec *rec, Unk_DllField_MoveInputRec *out) {
    sub_DllField_00000C30(self->m_0C);
    u32 dir = sub_DllField_00075C1C(rec, self->m_0C);
    if (dir != 9) {
        if (rec->m_1A) {
            return sub_DllField_00064D88(self, rec, out, 0x18);
        }
        return sub_DllField_00064D88(self, rec, out, 0x1A);
    }
    if (rec->m_1A) {
        return 0x15;
    }
    return 0x17;
}

static __forceinline s32 Move10(Unk_DllField_000E7390 *self, const Unk_DllField_MoveInputRec *rec, Unk_DllField_MoveInputRec *out) {
    sub_DllField_00000C30(self->m_0C);
    u32 dir = sub_DllField_00075C1C(rec, self->m_0C);
    if (dir != 9) {
        if (self->m_50 >= 0x10) {
            return sub_DllField_00064D88(self, rec, out, 0x18);
        }
        return sub_DllField_00064D88(self, rec, out, 0x19);
    }
    if (self->m_50 >= 0x10) {
        return 0x15;
    }
    return 0x16;
}

static __forceinline s32 Move11(Unk_DllField_000E7390 *self, const Unk_DllField_MoveInputRec *rec, Unk_DllField_MoveInputRec *out) {
    sub_DllField_00000C30(self->m_0C);
    u32 dir = sub_DllField_00075C1C(rec, self->m_0C);
    if (dir != 9) {
        if (self->m_50 >= 0x10) {
            return sub_DllField_00064D88(self, rec, out, 2);
        }
        return sub_DllField_00064D88(self, rec, out, 0x1A);
    }
    if (self->m_50 >= 0x10) {
        return 1;
    }
    return 0x17;
}

static __forceinline s32 Move13(Unk_DllField_000E7390 *self, const Unk_DllField_MoveInputRec *rec, Unk_DllField_MoveInputRec *out) {
    u32 cur = sub_DllField_00000C30(self->m_0C);
    u32 dir = sub_DllField_00075C1C(rec, self->m_0C);
    if (dir != 9 && cur != dir) {
        sub_DllField_00000C60(self->m_0C);
        if (rec->m_1A) {
            return sub_DllField_00064D88(self, rec, out, 0x18);
        }
        return sub_DllField_00064D88(self, rec, out, 0x1A);
    }
    if (!sub_DllField_00000DF0(self->m_0C)) {
        return 0;
    }
    if (dir != 9) {
        if (rec->m_1A) {
            return sub_DllField_00064D88(self, rec, out, 0x18);
        }
        return sub_DllField_00064D88(self, rec, out, 0x1A);
    }
    if (rec->m_1A) {
        return 0x15;
    }
    return 0x17;
}

static __forceinline s32 Move14(Unk_DllField_000E7390 *self, const Unk_DllField_MoveInputRec *rec, Unk_DllField_MoveInputRec *out) {
    u32 cur = sub_DllField_00000C30(self->m_0C);
    u32 dir = sub_DllField_00075C1C(rec, self->m_0C);
    if (dir != 9) {
        if (cur != dir) {
            return 0x22;
        }
        const Unk_DllField_MoveInputRec * rec_in = rec;
        if (rec_in->m_1A) {
            return sub_DllField_00064D88(self, rec_in, out, 0x21);
        }
        return sub_DllField_00064D88(self, rec, out, 0x1A);
    }
    if (rec->m_1A) {
        return 0x20;
    }
    return 0x17;
}

static __forceinline s32 Move15(Unk_DllField_000E7390 *self, const Unk_DllField_MoveInputRec *rec, Unk_DllField_MoveInputRec *out) {
    sub_DllField_00000C30(self->m_0C);
    u32 dir = sub_DllField_00075C1C(rec, self->m_0C);
    if (dir != 9) {
        if (rec->m_1A) {
            return sub_DllField_00064D88(self, rec, out, 0x21);
        }
        return sub_DllField_00064D88(self, rec, out, 0x1A);
    }
    if (rec->m_1A) {
        return 0x20;
    }
    return 0x17;
}

extern "C" s32 sub_DllField_000E7390(Unk_DllField_000E7390 *self, const Unk_DllField_MoveInputRec *src, Unk_DllField_MoveInputRec *out) {
    s32 result = 0;
    if (sub_DllField_000E6CF4(self, src) && sub_DllField_00064D88(self, src, out, 0x1E) == 0x1E) {
        sub_DllField_00000C60(self->m_0C);
        return 0x1E;
    }
    bool h2 = self->m_24 == 2;
    s32 h1 = self->m_695;
    if (!(h2 && h1 != 0) && !sub_DllField_000038D8(sub_DllField_00000C00(self->m_0C))) {
        if ((self->m_14 == 2 && self->m_52 == 0 && !sub_DllField_00000DF0(self->m_0C)) || self->m_14 == 0 || (self->m_14 == 7 && self->m_50 < 3) || self->m_14 == 8 || self->m_18 == 0x1E) {
            u32 cur = sub_DllField_00000C30(self->m_0C);
            u32 dir = sub_DllField_00075C1C(src, self->m_0C);
            u32 flag = src->m_1C;
            if (self->m_14 == 2) {
                flag = 1;
            }
            if (dir != 9) {
                s32 diff = sub_DllField_00000CE0(cur, dir);
                if (diff < 0) {
                    diff = -diff;
                }
                if (diff == 4 && flag != 0 && src->m_1A == 1) {
                    sub_DllField_00000C60(self->m_0C);
                    return 0x1F;
                }
            }
        }
    }
    Unk_DllField_MoveInputRec rec;
    Unk_DllField_000E7390 * h3 = self;
    if (sub_DllField_00064C88(h3, src, &rec)) {
        *out = rec;
    }
    switch (self->m_14) {
    case 0:
        result = Move0(self, &rec, out);
        break;
    case 1:
        result = Move1(self, &rec, out);
        break;
    case 3:
        result = Move3(self, &rec, out);
        break;
    case 2:
        result = Move2(self, &rec, out);
        break;
    case 6:
        result = Move6(self, &rec, out);
        break;
    case 7:
        result = Move7(self, &rec, out);
        break;
    case 8:
        result = Move8(self, &rec, out);
        break;
    case 9:
        result = Move9(self, &rec, out);
        break;
    case 10:
        result = Move10(self, &rec, out);
        break;
    case 11:
        result = Move11(self, &rec, out);
        break;
    case 12:
        result = Move9(self, &rec, out);
        break;
    case 13:
        Unk_DllField_MoveInputRec * h4 = out;
        result = Move13(self, &rec, h4);
        break;
    case 14:
        result = Move14(self, &rec, out);
        break;
    case 15:
        result = Move15(self, &rec, out);
        break;
    case 16:
        result = Move15(self, &rec, out);
        break;
    case 17:
        if (sub_DllField_00000DF0(self->m_0C)) {
            result = Move15(self, &rec, out);
        } else {
            result = 0;
        }
        break;
    case 4:
    case 5:
        break;
    }
    return result;
}
