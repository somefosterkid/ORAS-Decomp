//! DllField:0x000BF180 sub_DllField_000BF180
#include <string.h>
#include "types.h"
#include "proto/f_DllField_000708C4.h"
#include "DllField/Unk_DllField_000BF180.h"
#include "DllField/Unk_PssWait_000BF180.h"

typedef Unk_DllField_000BF180_Self Self;
typedef Unk_DllField_000BF180_Key Key;
typedef Unk_DllField_000B90C0_Unit Unit;
typedef Unk_DllField_000B90C0_Mgr Mgr;
typedef Unk_DllField_000BF180_Part Part;
typedef Unk_DllField_000BF180_Source Source;
typedef Unk_DllField_000B90C0_Param Param;

extern "C" int sub_DllField_00000568(int, int, int, int);
extern "C" Key sub_DllField_000005A0(Unit *unit);
extern "C" bool sub_DllField_000005B0(Unit *unit);
extern "C" u32 sub_DllField_000005C0(Unit *unit);
extern "C" Unit *sub_DllField_000005C8(Mgr *mgr);
extern "C" s32 sub_DllField_00000600(Unk_DllField_000B90C0_Obj24 *obj);
extern "C" bool sub_DllField_00000768(Unit *unit, const Key &key);
extern "C" int sub_DllField_000007E8(void);
extern "C" Unit *sub_DllField_00000878(Mgr *mgr, const Key &key);
extern "C" Unk_DllField_000B90C0_Window *sub_DllField_00003C78(Unk_DllField_000B90C0_Src *src, Param *mem);
extern "C" s32 sub_DllField_00003D20(Unit *unit, const Key &key);
extern "C" s32 sub_DllField_00003D60(void);
extern "C" s32 sub_DllField_00003D68(s32);
extern "C" Source *sub_DllField_00003DC0(Unit *unit);
extern "C" Part *sub_DllField_000051B0(Unit *unit);
extern "C" s32 sub_DllField_00005248(Unk_DllField_000B90C0_Window *window, int);
extern "C" void sub_DllField_00005260(Unk_DllField_000BF180_Model *model, const Key &key);
extern "C" s32 sub_DllField_00005298(Unk_DllField_000BF180_Model *model);
extern "C" s32 sub_DllField_00070460(Self *self, u32 time);

static __forceinline void CopyPos(Unk_DllField_000B90C0_Pos *dst, const Unk_DllField_000B90C0_Pos &src) {
    f32 x = src.x;
    f32 y = src.y;
    dst->x = x;
    dst->y = y;
}

extern "C" s32 sub_DllField_00003C70(Unit *unit);
extern "C" Part *sub_DllField_00003C90(Unit *unit);
extern "C" Source *sub_DllField_000052B0(Unit *unit);
extern "C" s32 sub_DllField_000052C0(Unk_DllField_000BF180_Model *model);
static __forceinline bool Ask1(Self *self_c, Key to, Source *src) {
    if (self_c->m_44->vf8(to, src->m_0)) {
        return true;
    }
    return false;
}

static __forceinline bool Busy(Self *self) {
    Self * self_c = self;
    if (!(self_c->m_64 && sub_DllField_000005B0(self_c->m_64))) {
        return true;
    } else {
        Part *part = sub_DllField_00003C90(self_c->m_64);
        if (!sub_DllField_00003C70(self_c->m_64)) {
            return true;
        } else {
            Key key;
            key = sub_DllField_000005A0(self_c->m_64);
            if (!(self_c->m_44->vf8(key, part->m_0) && sub_DllField_000005C0(self_c->m_64) != 0x28)) {
                return true;
            } else {
                Mgr *field = self_c->m_60;
                Key now;
                now = self_c->m_44->vf0();
                Part *cur = sub_DllField_00003C90(sub_DllField_00000878(field, now));
                Key at;
                at.m_8.x = cur->m_8.x;
                at.m_0 = cur->m_4;
                at.m_8.y = cur->m_8.y;
                if (!sub_DllField_00000768(sub_DllField_000005C8(field), at)) {
                    Unit *unit = sub_DllField_00000878(field, at);
                    if (unit && sub_DllField_000005B0(unit)) {
                        if (!sub_DllField_00003C70(unit)) {
                            return true;
                        } else if (sub_DllField_000005C0(unit) == 0x2B) {
                            Source *src = sub_DllField_000052B0(unit);
                            Key to;
                            to.m_0 = src->m_4;
                            to.m_8.x = src->m_8.x;
                            to.m_8.y = src->m_8.y;
                            if (Ask1(self_c, to, src) && sub_DllField_000052C0(self_c->m_44)) {
                                return true;
                            }
                        }
                    }
                }
            }
        }
    }
    return false;
}

extern "C" s32 sub_DllField_000BF180(Self *self) {
    Unk_PssWait_Self *self_t = (Unk_PssWait_Self *)self;
    s32 closed = sub_DllField_00005248(self->m_20, 0);
    Unk_DllField_000B90C0_Window *window = self->m_20;
    if (window && window->vf3(self->m_1c)) {
        Unk_PssWait_Window** a_72 = &self_t->m_20;
        f_DllField_000708C4(self_t, a_72);
    }
    bool busy = Busy(self);
    if (!busy && sub_DllField_000005C0(self->m_64) == 0x29) {
        if (closed) {
            if (self->m_20) {
                f_DllField_000708C4(self, &self->m_20);
            }
            return 4;
        }
    } else if (closed) {
        if (!sub_DllField_000007E8()) {
            return 3;
        }
        if (sub_DllField_00003D68(sub_DllField_00003D60())) {
            return 3;
        }
        if (self->m_30 && !sub_DllField_00000600(self->m_18->m_24)) {
            return 3;
        }
    }
    if (!(sub_DllField_00070460(self, 0x15F90) | busy) || !closed) {
        return 1;
    }
    if (self->m_20) {
        f_DllField_000708C4(self, &self->m_20);
    }
    {
        Param *param = self->m_28;
        memset(param, 0, sizeof(Param));
        Param * h0 = param;
        h0->f.m_4 = self->m_2c;
        Param * h1 = h0;
        h1->f.m_8 = self->m_58;
        h1->f.m_c = self->m_5c;
        h1->f.m_10 = 3;
        h1->f.m_28 = 0xBF;
        Param * h2 = h1;
        h2->f.m_0 = self->m_54;
        h2->f.m_2c = 0;
        h2->f.m_2d = 0;
        self->m_20 = sub_DllField_00003C78(self->m_1c, h2);
    }
    self->m_20->vf2(self->m_1c);
    return 2;
}
