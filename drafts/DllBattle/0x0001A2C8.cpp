//@flags: fpreg
//! DllBattle:0x0001A2C8 sub_DllBattle_0001A2C8
#include "types.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#include "InlineCopy.h"
class Unk_DllBattle_Seq0001A2C8;
typedef int (Unk_DllBattle_Seq0001A2C8::*Unk_DllBattle_SeqStep)();
extern "C" s32 sub_DllBattle_000003B0(u32);
extern "C" void sub_DllBattle_00000430(s32, u8 *, u32);
extern "C" void sub_DllBattle_00000808(s32, int);
extern "C" void sub_DllBattle_000153E8(u8 *);
extern "C" void sub_DllBattle_00016BEC(u8 *);
extern "C" s32 sub_DllBattle_00074A14(u8 *);
extern "C" s32 sub_DllBattle_00077BDC(u8 *);

static inline void StopEnded(u8 *voice) {
    if (M2C_FIELD(voice, u8 *, 1) != 0 && sub_DllBattle_000003B0(M2C_FIELD(voice, u8 *, 1)) == 0) {
        M2C_FIELD(voice, u8 *, 1) = 0;
        sub_DllBattle_00000808(M2C_FIELD(voice, s32 *, 8), 0);
    }
}
static inline bool IsListed(const u8 *self, u8 side) {
    if (side >= 4) {
        return false;
    }
    for (u32 k = 0; k < 10; k += 2) {
        if (M2C_FIELD(self + k, const u8 *, 0x7EC) == side || M2C_FIELD(self + k, const u8 *, 0x7ED) == side) {
            return true;
        }
    }
    return false;
}
static inline bool IsChanged(const u32 *list, u8 side) {
    if ((list[1] & 0x80000000) != 0) {
        return false;
    }
    return list[2 + side] != (list[1] & ~0x80000000);
}
static inline bool NoneChanged(const u8 *self, const u32 *list) {
    for (u32 i = 0; i < 4; i++) {
        if (IsListed(self, i) && IsChanged(list, i)) {
            return false;
        }
    }
    return true;
}

extern "C" s32 sub_DllBattle_0001A2C8(u8 *arg0) {
    u8 *arg0_s = arg0;
    if (M2C_FIELD(arg0, Unk_DllBattle_SeqStep *, 0x50) == 0) {
        return 1;
    }
    StopEnded(arg0 + 0x7D8);
    if (M2C_FIELD(arg0, Unk_DllBattle_SeqStep *, 0x50) != 0) {
        if ((((Unk_DllBattle_Seq0001A2C8 *)arg0)->*M2C_FIELD(arg0, Unk_DllBattle_SeqStep *, 0x50))() == 0) {
            return 0;
        }
    }
    u8 *cam = M2C_FIELD(arg0, u8 **, 0x10);
    if (M2C_FIELD(cam, u8 *, 0x4B) != 1) {
        s32 kind = sub_DllBattle_00074A14(arg0);
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), s32 *, 0x120) != 0 && M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), u8 *, 0x4B) != 1) {
            if (M2C_FIELD(M2C_FIELD(arg0 + M2C_FIELD(arg0, u8 *, 0x815) * 4, u8 **, 0x828), u8 **, 0x18) != 0) {
                u32 size = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0 + M2C_FIELD(arg0_s, u8 *, 0x815) * 4, u8 **, 0x828), u8 **, 0x18), u16 *, 0);
                u8 *data = M2C_FIELD(M2C_FIELD(arg0_s + M2C_FIELD(arg0_s, u8 *, 0x815) * 4, u8 **, 0x828), u8 **, 0x18) + 4;
                if (data != 0) {
                    sub_DllBattle_00000430(M2C_FIELD(M2C_FIELD(arg0_s, u8 **, 0x10), s32 *, 0x120), data, size);
                    M2C_FIELD(M2C_FIELD(arg0_s, u8 **, 0x10), u32 *, 0x124) = size;
                    u8 *to = M2C_FIELD(arg0_s, u8 **, 0x10);
                    M2C_FIELD(to, s32 *, 0x134) = M2C_FIELD(arg0_s, s32 *, 0x34);
                    CopyBlockTo<u32, 3>(&M2C_FIELD(to, u32 *, 0x128), &M2C_FIELD(arg0_s, u32 *, 0x28));
                }
            }
        }
        sub_DllBattle_00016BEC(arg0_s);
        sub_DllBattle_000153E8(arg0_s);
        switch (kind) {
        case 1:
            {
                s32 v = sub_DllBattle_00077BDC(arg0_s);
                M2C_FIELD(M2C_FIELD(arg0_s, u8 **, 0x10), s32 *, 0x118) = v + M2C_FIELD(arg0_s, s32 *, 0x800);
                break;
            }
        case 0:
        case 2:
            M2C_FIELD(M2C_FIELD(arg0_s, u8 **, 0x10), s32 *, 0x118) = -M2C_FIELD(arg0_s, s32 *, 0x808);
            break;
        }
    } else {
        u32 none = NoneChanged(arg0_s, &M2C_FIELD(arg0_s, u32 *, 0x918));
        M2C_FIELD(cam, u8 *, 0x154) = (M2C_FIELD(cam, u8 *, 0x154) & ~2) | (none << 1);
    }
    return 1;
}
