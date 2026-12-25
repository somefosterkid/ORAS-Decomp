//@flags: fpreg
//! DllBattle:0x0002FDC0 sub_DllBattle_0002FDC0
#include <string.h>
#include "types.h"
#include "DllBattle/Unk_DllBattle_0006F3F4.h"
#include "DllBattle/Unk_DllBattle_NodeList.h"
#include "DllBattle/Unk_DllBattle_0002FDC0.h"

extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllBattle_000003E0(void *rng, u32 max);
extern "C" s32 sub_DllBattle_0007969C(void *a, Unk_DllBattle_0002FDC0_Members *b, u32 c);
extern "C" s32 sub_DllBattle_0007A770(u32 arg0);
extern "C" u8 sub_DllBattle_00075B9C(void *self, s32 side);
extern "C" u32 sub_DllBattle_00078024(void *a, Unk_DllBattle_0002FDC0_Members *b, Unk_main_vtable_005DF560 *c, u32 d);
extern "C" Unk_main_vtable_005DF560 *sub_DllBattle_00076BF0(Unk_DllBattle_0002FDC0_Members *self, u32 pos);
extern "C" Unk_main_vtable_005DF560 *sub_DllBattle_000624E0(Unk_DllBattle_0002FDC0_List *self, Unk_DllBattle_0002FDC0_Ctx *ctx, s32 pos, u32 index);
extern "C" Unk_main_vtable_005DF560 *sub_DllBattle_00062408(Unk_DllBattle_0002FDC0_List *self, Unk_DllBattle_0002FDC0_Ctx *ctx, Unk_main_vtable_005DF560 *target, Unk_main_vtable_005DF560 *user, Unk_DllBattle_0002FDC0_Event *event);
extern "C" void sub_DllBattle_0006F3F4(Unk_DllBattle_0006F3F4 *list, Unk_main_vtable_005DF560 *item);

static __forceinline u8 GetSide(s32 client) {
    return client & 1;
}

static __forceinline u8 GetSidePos(s32 pos, u8 index) {
    if (!(pos & 1)) {
        return index * 2;
    }
    return index * 2 + 1;
}

static __forceinline void SetList(Unk_DllBattle_0002FDC0_List *dst, s32 pos) {
    if (pos == 0) {
        memcpy(dst, &data_DllBattle_000DBE58.m_A4, sizeof(*dst));
    } else if (pos & 1) {
        memcpy(dst, &data_DllBattle_000DBE58.m_B2, sizeof(*dst));
    } else {
        sub_DllBattle_000003A8(0, 0, 0);
        memcpy(dst, &data_DllBattle_000DBE58.m_A4, sizeof(*dst));
    }
}

static __forceinline Unk_main_vtable_005DF560 *GetMember(Unk_DllBattle_0002FDC0_Members *self, u32 index) {
    if (index >= 0x18) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (self->m_84[index] == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return self->m_84[index];
}

static __forceinline u32 Step1(Unk_DllBattle_0002FDC0_Ctx *ctx, Unk_main_vtable_005DF560 *user, u32 pos, Unk_DllBattle_0002FDC0_Event *event, s32 myPos_in) {
    if (event->m_0 == 0xAE) {
        if (event->m_8 == 0) {
            Unk_main_vtable_005DF560 * user_in = user;
            Unk_DllBattle_0002FDC0_Ctx * ctx_in = ctx;
            if (myPos_in == pos || pos == 0xA) {
                pos = sub_DllBattle_00078024(ctx_in->m_4, ctx_in->m_8, user_in, 0xAE);
            }
        } else if (event->m_8 == 7) {
            pos = (myPos_in == pos) ? pos : myPos_in;
        }
    }
    return pos;
}
static __forceinline u32 Step2(Unk_DllBattle_0002FDC0_Ctx *ctx, Unk_main_vtable_005DF560 *user, u32 pos, Unk_DllBattle_0002FDC0_Event *event, s32 myPos_in) {
    if (event->m_0 == 0xAE) {
        if (event->m_8 == 0) {
            Unk_main_vtable_005DF560 * user_in = user;
            if (myPos_in == pos || pos == 0xA) {
                pos = sub_DllBattle_00078024(ctx->m_4, ctx->m_8, user_in, 0xAE);
            }
        } else if (event->m_8 == 7) {
            pos = (myPos_in == pos) ? pos : myPos_in;
        }
    }
    return pos;
}
extern "C" u32 sub_DllBattle_0002FDC0(Unk_DllBattle_0002FDC0_List *self, Unk_DllBattle_0002FDC0_Ctx *ctx, Unk_main_vtable_005DF560 *user, u32 pos, Unk_DllBattle_0002FDC0_Event *event, u32 index, Unk_DllBattle_0006F3F4 *list) {
    s32 myPos = sub_DllBattle_0007969C(ctx->m_4, ctx->m_8, user->m_19);
    Unk_main_vtable_005DF560 * arg1_0 = user;
    s32 client = sub_DllBattle_0007A770(arg1_0->m_19);
    u8 count = sub_DllBattle_00075B9C(ctx->m_4, GetSide(client) ^ 1);
    u8 ownCount = sub_DllBattle_00075B9C(ctx->m_4, client);
    Unk_main_vtable_005DF560 *target;
    SetList(self, myPos);
    s32 myPos_in = myPos;
    pos = Step2(ctx, user, pos, event, myPos_in);
    switch (event->m_8) {
    case 0:
    case 3:
        target = sub_DllBattle_00076BF0(ctx->m_8, pos);
        break;
    case 9:
        {
            u8 n = (count > 1) ? sub_DllBattle_000003E0(data_DllBattle_001092B0.m_54, count) : 0;
            target = sub_DllBattle_000624E0(self, ctx, myPos, n);
            break;
        }
    case 5:
        {
            for (u32 i = 0; count > i; i++) {
                sub_DllBattle_0006F3F4(list, sub_DllBattle_000624E0(self, ctx, myPos, (u8)i));
            }
            return count;
        }
    case 4:
        {
            u8 num = 0;
            for (u32 i = 0; self->m_0 > i; i++) {
                sub_DllBattle_0006F3F4(list, sub_DllBattle_00076BF0(ctx->m_8, self->m_4[i]));
                num++;
            }
            for (u32 i = 0; self->m_2 > i; i++) {
                if (self->m_9[i] != myPos) {
                    sub_DllBattle_0006F3F4(list, sub_DllBattle_00076BF0(ctx->m_8, self->m_9[i]));
                    num++;
                }
            }
            return num;
        }
    case 8:
        {
            sub_DllBattle_0006F3F4(list, user);
            u8 num = 1;
            for (u32 i = 0; self->m_2 > i; i++) {
                if (self->m_9[i] != myPos) {
                    sub_DllBattle_0006F3F4(list, sub_DllBattle_00076BF0(ctx->m_8, self->m_9[i]));
                    num++;
                }
            }
            for (u32 i = 0; self->m_0 > i; i++) {
                sub_DllBattle_0006F3F4(list, sub_DllBattle_00076BF0(ctx->m_8, self->m_4[i]));
                num++;
            }
            return num;
        }
    case 7:
        if (index == 0x1F) {
            sub_DllBattle_0006F3F4(list, user);
        } else {
            sub_DllBattle_0006F3F4(list, GetMember(ctx->m_8, index));
        }
        return 1;
    case 2:
        if (ownCount <= 1) {
            return 0;
        }
    case 1:
        sub_DllBattle_0006F3F4(list, sub_DllBattle_00076BF0(ctx->m_8, pos));
        return 1;
    case 6:
        {
            sub_DllBattle_0006F3F4(list, user);
            for (u32 i = 0; i < ownCount; i++) {
                sub_DllBattle_0006F3F4(list, sub_DllBattle_00076BF0(ctx->m_8, GetSidePos(myPos, i)));
            }
            return ownCount;
        }
    case 13:
        if (index == 0x1F) {
            return 0;
        }
        target = GetMember(ctx->m_8, index);
        break;
    default:
        return 0;
    }
    if (target != 0) {
        sub_DllBattle_0006F3F4(list, sub_DllBattle_00062408(self, ctx, target, user, event));
        return 1;
    }
    return 0;
}
