//! DllUSSecretBase:0x0000AC14 sub_DllUSSecretBase_0000AC14
#include "types.h"
#include "Vec3.h"
#include "DllUSSecretBase/Unk_sub_DllUSSecretBase_0000AC14_Arg0.h"

extern "C" void sub_DllUSSecretBase_000001B0(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllUSSecretBase_00000290(s32 a0, s32 a1, s32 a2, s32 a3);
extern "C" Unk_DllUSSecretBase_Layout *sub_DllUSSecretBase_000003A0(const Unk_DllUSSecretBase_LayoutOwner *a0);
extern "C" void sub_DllUSSecretBase_000003B8(Unk_sub_DllUSSecretBase_0000AC14_Arg0 *a0, s32 a1, s32 a2, u32 a3);
extern "C" int sub_DllUSSecretBase_000003D0(Unk_DllUSSecretBase_Layout *a0, s32 a1, s32 a2, u32 a3);
extern "C" void sub_DllUSSecretBase_000003E8(void);
extern "C" void sub_DllUSSecretBase_00000478(void *a0, s32 *a1, s32 *a2);
extern "C" void sub_DllUSSecretBase_00000480(Unk_DllUSSecretBase_Layout *a0, s32 a1, s32 a2, const Vec3 *a3);
extern "C" void *sub_DllUSSecretBase_000004E0(void);
extern "C" u32 sub_DllUSSecretBase_00000558(void *a0);
extern "C" void sub_DllUSSecretBase_000005C8(void *a0);
extern "C" void sub_DllUSSecretBase_000005D0(void *a0, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllUSSecretBase_000005D8(Unk_sub_DllUSSecretBase_0000AC14_Arg0 *a0);
extern "C" s32 sub_DllUSSecretBase_000005E0(void *a0);
extern "C" void sub_DllUSSecretBase_000005E8(void *a0);
extern "C" s32 sub_DllUSSecretBase_000005F0(Unk_DllUSSecretBase_Layout *a0);
extern "C" void *sub_DllUSSecretBase_000005F8(void *a0, s32 a1);
extern "C" s32 sub_DllUSSecretBase_00000600(void *a0, s32 a1, s32 a2);
extern "C" void sub_DllUSSecretBase_00000608(Unk_DllUSSecretBase_Layout *a0);
extern "C" void sub_DllUSSecretBase_00000610(void);
extern "C" void sub_DllUSSecretBase_00000618(Unk_DllUSSecretBase_Layout *a0);
extern "C" void sub_DllUSSecretBase_0000AA98(Unk_sub_DllUSSecretBase_0000AC14_Arg0 *a0, u32 a1);

static __forceinline void SetResult(Unk_sub_DllUSSecretBase_0000AC14_Arg0 *self, u32 result, bool finished) {
    self->m_ec = result;
    if (self->m_f4 <= 0) {
        self->m_f0 = finished;
    }
}

extern "C" void sub_DllUSSecretBase_0000AC14(Unk_sub_DllUSSecretBase_0000AC14_Arg0 *self) {
    if (!(self->m_f0)) {
        sub_DllUSSecretBase_000005D8(self);
        switch (self->m_7c) {
        case 0:
        case 2:
            break;
        case 1:
            {
                s32 kind = sub_DllUSSecretBase_000005E0(self->m_98);
                u32 index = sub_DllUSSecretBase_00000558(self->m_98);
                if (self->m_dc && self->m_94 != index) {
                    self->m_94 = index;
                    s32 row;
                    s32 column;
                    sub_DllUSSecretBase_00000478(self->m_98, &row, &column);
                    Vec3 pos;
                    pos.Set(-85.0f, (f32)(-row * 20 + 80), 0.0f);
                    sub_DllUSSecretBase_00000480(sub_DllUSSecretBase_000003A0(self), 0, 0x7E, &pos);
                    sub_DllUSSecretBase_000003B8(self, 0, 0x5A, self->m_dc[index]);
                }
                if (self->m_f8) {
                    switch (kind) {
                    default:
                        SetResult(self, self->m_e0[sub_DllUSSecretBase_00000558(self->m_98)], false);
                        break;
                    case 7:
                        SetResult(self, self->m_e0[sub_DllUSSecretBase_00000558(self->m_98)], true);
                        if (self->m_f4 <= 0) {
                            if (self->m_e8 && !self->m_e8[sub_DllUSSecretBase_00000558(self->m_98)]) {
                                sub_DllUSSecretBase_00000290(0x60021, 0, -1, 0);
                            } else {
                                if (self->m_fc) {
                                    if (self->m_e4) {
                                        if (!(sub_DllUSSecretBase_00000558(self->m_98) < self->m_e4 - 1)) {
                                            sub_DllUSSecretBase_00000290(0x6003B, 0, -1, 0);
                                        } else {
                                            sub_DllUSSecretBase_00000290(0x60021, 0, -1, 0);
                                        }
                                    } else {
                                        sub_DllUSSecretBase_000001B0(0, 0, 0);
                                    }
                                } else {
                                    sub_DllUSSecretBase_00000290(0x6003B, 0, -1, 0);
                                }
                            }
                        }
                        break;
                    case 8:
                        if (self->m_f4 <= 0) {
                            sub_DllUSSecretBase_00000290(0x6003C, 0, -1, 0);
                        }
                        SetResult(self, self->m_e0[self->m_e4 - 1], true);
                        break;
                    }
                } else {
                    SetResult(self, self->m_e0[sub_DllUSSecretBase_00000558(self->m_98)], false);
                }
                if (self->m_8c) {
                    sub_DllUSSecretBase_000005E8(self->m_8c);
                }
                sub_DllUSSecretBase_000005C8(self->m_88);
                sub_DllUSSecretBase_000005D0(self->m_88, 0, 0, 1);
                break;
            }
        case 3:
            {
                s32 input = sub_DllUSSecretBase_000005F0(self->m_5C);
                bool cancel = false;
                if (self->m_ca) {
                    sub_DllUSSecretBase_000003E8();
                    if (sub_DllUSSecretBase_00000600(sub_DllUSSecretBase_000005F8(sub_DllUSSecretBase_000004E0(), 0), 0x3FF, 0)) {
                        cancel = true;
                    }
                }
                  if (!cancel) {
                    if (input == 0) {
                        self->m_ca = 1;
                    } else if (input == 4) {
                        SetResult(self, 0, true);
                    } else if (self->m_c9) {
                        sub_DllUSSecretBase_00000608(self->m_5C);
                        sub_DllUSSecretBase_00000610();
                    }
                }
                sub_DllUSSecretBase_00000618(self->m_5C);
                break;
            }
        case 4:
            {
                s32 input = sub_DllUSSecretBase_000005F0(self->m_5C);
                if (input == 0 || input == 4) {
                    self->m_ca = 1;
                }
                sub_DllUSSecretBase_00000618(self->m_5C);
                if (self->m_ca) {
                    s32 one = 1;
                    Unk_sub_DllUSSecretBase_0000AC14_Arg0 * self_in = self;
                    sub_DllUSSecretBase_000003D0(sub_DllUSSecretBase_000003A0(self_in), 0, 0x73, one);
                    s32 kind = sub_DllUSSecretBase_000005E0(self->m_9c);
                    sub_DllUSSecretBase_0000AA98(self, sub_DllUSSecretBase_00000558(self->m_9c));
                    if (kind == 7) {
                        SetResult(self, sub_DllUSSecretBase_00000558(self->m_9c), true);
                    } else if (kind == 8) {
                        SetResult(self, 1, true);
                    }
                    if (self->m_90) {
                        sub_DllUSSecretBase_000005E8(self->m_90);
                    }
                }
                break;
            }
        }
        if (self->m_f4 > 0) {
            self->m_f4--;
        }
        return;
    }
    sub_DllUSSecretBase_000005C8(self->m_88);
    sub_DllUSSecretBase_000005D0(self->m_88, 0, 0, 1);
    return;
}
