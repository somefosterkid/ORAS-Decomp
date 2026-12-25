//@flags: fpreg
//! DllBattle:0x000817CC sub_DllBattle_000817CC
#include "types.h"
#include "Vec3.h"
#include "DllBattle/BattleSceneSetup.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/BtlPlaceArg.h"
#include "DllBattle/Unk_DllBattle_ArgReader.h"
#include "DllBattle/Unk_sub_DllBattle_0005AD04_Arg0.h"

extern "C" void sub_DllBattle_00000578(Unk_DllBattle_ArgReader *rd, void *out, s32 n);
extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" void sub_DllBattle_000003B8(u32 a, u32 b, u32 c);
extern "C" void *sub_DllBattle_000003E8(void *dst, const void *src, u32 size);
extern "C" void sub_DllBattle_000004E0(void *set, s32 id);
extern "C" void *sub_DllBattle_00000548(u32 a, u32 b, u32 c, void *d, u32 e, u32 f, PlaceParam *place, s32 g, s32 h, s32 i);
extern "C" void sub_DllBattle_00000550(void *set, s32 on);
extern "C" void sub_DllBattle_00000560(void *set, void *a, void *b);
extern "C" void *sub_DllBattle_00000568(void *array, void (*ctor)(), u32 size, u32 count);
extern "C" void sub_DllBattle_00000B78(u32 a, u32 b, u32 c);
extern "C" Unk_DllBattle_LinkTaskNode *sub_DllBattle_00000CB0(void *pool, void (*ctor)(), s32 size, s32 count);
extern "C" void sub_DllBattle_00000EE8(void *obj, s32 a, const void *b, Unk_DllBattle_LightSet *desc);
extern "C" void *sub_DllBattle_000001E8(u32 size, void *heap);
extern "C" void sub_DllBattle_000001B8(void *p);
extern "C" s32 *sub_DllBattle_00001C70(u32 size, void *heap);
extern "C" u32 sub_DllBattle_00001CA0(u32 a, void *b, s32 c, s32 d, s32 e);
extern "C" void sub_DllBattle_000012D8(s32 *p);
extern "C" void *sub_DllBattle_000014A0(void *p);
extern "C" s32 sub_DllBattle_0005D248(u32 a, s32 b, u32 c, s32 d);
extern "C" void sub_DllBattle_000648E8(Unk_DllBattle_FxLink *link, Unk_DllBattle_FxObj *o);
extern "C" void sub_DllBattle_00064990(Unk_DllBattle_FxLink *link, u32 a, BtlPlaceArg *arg, Unk_DllBattle_FxObj *o, s32 b);
extern "C" void sub_DllBattle_0007F83C();
extern "C" const BtlPlaceArg data_DllBattle_000E36B8;

extern "C" void sub_DllBattle_000817CC(Unk_DllBattle_ArgReader *rd, Unk_DllBattle_FxObj *o, const Unk_DllBattle_ArgCtx *c) {
    Unk_DllBattle_FxObj *o_c = o;
    Unk_DllBattle_Gfx *gfx;
    Unk_DllBattle_FxLink *old;
    s32 span = c->m_4.m_end - c->m_4.m_begin;
    u32 idx = c->m_c;
    u32 id;
    s32 count;
    u32 b;
    u32 a;
    u32 keep;
    {
        sub_DllBattle_00000578(rd, &id, 1);
    }
    sub_DllBattle_00000578(rd, &count, 1);
    sub_DllBattle_00000578(rd, &b, 1);
    sub_DllBattle_00000578(rd, &a, 1);
    sub_DllBattle_00000578(rd, &keep, 1);
    if (idx >= 5) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    Unk_DllBattle_FxLink **slot = &o_c->m_418[idx];
    old = o_c->m_418[idx];
    if (old != 0) {
        sub_DllBattle_000648E8(old, o_c);
        sub_DllBattle_000001B8(old);
        o_c->m_418[idx] = 0;
    }
    gfx = o_c->m_1c;
    s32 *order = 0;
    if (count > 0) {
        order = sub_DllBattle_00001C70(count * sizeof(s32), gfx->vf13());
        for (s32 i = 0; i < count; i++) {
            order[i] = i;
        }
    }
    BtlPlaceArg arg;
    sub_DllBattle_000003E8(&arg, &data_DllBattle_000E36B8, sizeof(arg));
    arg.id = id;
    arg.m04 = count;
    arg.place.pos.Set(0.0f, 0.0f, 0.0f);
    arg.place.scaleX = 1.0f;
    arg.place.scaleY = 1.0f;
    s32 * order_in_2 = order;
    s32 * order_in = order_in_2;
    arg.place.rot.Set(0.0f, 0.0f, 0.0f);
    arg.place.m28 = a;
    arg.place.m2a = b;
    arg.m2c = count;
    arg.result = order_in;
    arg.m34 = count;
    s32 res = sub_DllBattle_0005D248(o_c->m_1a0, 0x21, id, 0);
    Unk_DllBattle_FxLink *link = new (gfx) Unk_DllBattle_FxLink;
    if (res != 0) {
        link->m_0 = o_c;
        s32 res_in = res;
        u32 grp = o_c->m_80;
        {
            u32 *g_4 = &link->m_4;
            void * arg1_1 = o_c->m_6c;
            (*g_4) = sub_DllBattle_00001CA0(grp, arg1_1, res_in, 1, 0);
            sub_DllBattle_00000B78(grp, link->m_4, 0x10000);
            link->m_8 = sub_DllBattle_00000548(grp, link->m_4, arg.m04, arg.result, ((u32) (arg.m2c)), arg.m34, &arg.place, 1, 0, 0);
            sub_DllBattle_00000550(link->m_8, 1);
            link->m_ac = -1;
            link->m_14 = 0;
            link->m_18 = 0;
            link->m_1c = 0;
            link->m_20 = 0;
            link->m_24 = 0;
            link->m_28 = 0;
            link->m_c = 0;
            link->m_10 = 0;
            link->m_a4 = 0.0f;
            link->m_a8 = 0.0f;
        }
    } else {
        sub_DllBattle_00064990(link, o_c->m_dc, &arg, o_c, 1);
    }
    if (keep == 0 && link->m_c == 0) {
        Unk_DllBattle_Gfx *heap = link->m_0->m_1c;
        void *p = sub_DllBattle_000001E8(0x1D4, heap);
        if (p != 0) {
            p = sub_DllBattle_000014A0(p);
        }
        link->m_c = p;
        { void * rc = sub_DllBattle_000001E8(0x1D4, heap); p = rc; }
        if (p != 0) {
            p = sub_DllBattle_000014A0(p);
        }
        link->m_10 = p;
        Unk_DllBattle_LightSet desc = data_0066EDA4[1];
        desc.m_0[0].y = -1000.0f;
        desc.m_0[2].y = -1000.0f;
        sub_DllBattle_00000EE8(link->m_10, 0, &data_005A46B0, &desc);
        sub_DllBattle_00000560(link->m_8, link->m_c, link->m_10);
    }
    if (count > 0) {
        for (s32 i = 0; i < count; i++) {
            sub_DllBattle_000004E0(link->m_8, i);
        }
        sub_DllBattle_000012D8(order_in);
    }
    o_c->m_418[idx] = link;
    if (span != 0) {
        Unk_sub_DllBattle_0005AD04_Arg0 *q = o_c->m_194;
        s32 arg2_2 = 0x10;
        Unk_DllBattle_LinkTaskNode *node = sub_DllBattle_00000CB0(&q->m_4, &sub_DllBattle_0007F83C, arg2_2, 0xF);
        if (node == 0) {
            sub_DllBattle_000003B8(0, 0, 0);
        }
        q->m_3c++;
        Unk_DllBattle_LinkTask *t = node->m_10;
        t->m_4 = q;
        t->m_0 = q->m_0;
        t->m_8 = span;
        t->m_c = slot;
    }
}
