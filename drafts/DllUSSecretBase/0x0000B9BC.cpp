//@flags: fpreg
//! DllUSSecretBase:0x0000B9BC sub_DllUSSecretBase_0000B9BC
#include "types.h"
#include "DllUSSecretBase/SecretBaseEvent.h"

extern "C" {
extern u8 data_DllUSSecretBase_00000938[];
void sub_DllUSSecretBase_000001B0(u32 a, u32 b, u32 c);
void sub_DllUSSecretBase_000001C0(u32 a, u32 b, u32 c);
void sub_DllUSSecretBase_000006C0(SBSaveBlock *save);
void sub_DllUSSecretBase_000006C8(FieldSrc7C *a, SBFloor *b);
void sub_DllUSSecretBase_00000688(u32 *a, u32 b);
bool sub_DllUSSecretBase_000006D0(SBFieldSys *a, SBField *b, Vec3 *pos);
bool sub_DllUSSecretBase_00000718(SBFieldSys *a, SBField *b, Vec3 *pos);
void sub_DllUSSecretBase_00000458(SBGroundHit *arr, void *ctor, u32 size, u32 n);
void sub_DllUSSecretBase_0000712C(SBFloor *f, u32 x, u32 z, Unk_DllField_Placement_00003028 *out);
bool sub_DllUSSecretBase_00000460(SBHeightWork *a, Unk_DllField_Placement_00003028 *pl, SBGroundHit *hits, u32 n);
void sub_DllUSSecretBase_000070C0(SBCursor *c);
void sub_DllUSSecretBase_0000CABC(Unk_DllUSSecretBase_this_0000B9BC *self);
void sub_DllUSSecretBase_0000CBF4(Unk_DllUSSecretBase_this_0000B9BC *self);
void sub_DllUSSecretBase_0000CEF8(Unk_DllUSSecretBase_this_0000B9BC *self);
bool sub_DllUSSecretBase_000006D8(u8 *queue, u16 no, Vec3 *pos);
void sub_DllUSSecretBase_00000328(u8 *queue, u16 no);
s32 sub_DllUSSecretBase_00004D60(SBGoodsSetView *set, SBGoodsObj *obj, u32 n);
u32 sub_DllUSSecretBase_00007C38(SBGoodsSetView *set, SBGoodsObj *obj);
void sub_DllUSSecretBase_00000188(u16 kind, SBSizeInfo *out);
bool sub_DllUSSecretBase_00007718(SBFloor *grid, u16 x, u16 z, u8 b, f32 *out);
void sub_DllUSSecretBase_00008BD8(SBGoodsModelRec *m, f32 y);
s32 sub_DllUSSecretBase_00000320(s32 *a, u16 no);
void sub_DllUSSecretBase_00007F34(SBGoodsSetView *set);
void sub_DllUSSecretBase_000080C0(SBGoodsSetView *set);
void sub_DllUSSecretBase_00000208(SBSceneHeap *a);
void sub_DllUSSecretBase_00000210(SBSoundHandle *a, Unk_DllUSSecretBase_vtable_00012FA4_44 *b, u32 c);
void sub_DllUSSecretBase_0000849C(SBGoodsTable *t, u8 n);
void sub_DllUSSecretBase_000006E0(u32 *a, u32 msg);
bool sub_DllUSSecretBase_000006E8(SBFieldSys *a);
void sub_DllUSSecretBase_000006F0(SBFieldSys *a, u32 b);
SBModelMgr *sub_DllUSSecretBase_000002C0(SBField *f);
SBEventActor *sub_DllUSSecretBase_000002A8(SBField *f);
bool sub_DllUSSecretBase_000006F8(SBFieldSys *a);
void sub_DllUSSecretBase_000002E8(FieldVec38 *out, void *a, FieldSrc7C *b, Unk_DllField_Placement_00003028 *pl);
void sub_DllUSSecretBase_00000700(MoveModel *m, u32 v);
void sub_DllUSSecretBase_000002F0(MoveModel *m, FieldVec38 *v);
void sub_DllUSSecretBase_000002F8(MoveModel *m);
void sub_DllUSSecretBase_00000708(MoveModel *m, u32 v);
void sub_DllUSSecretBase_00000710(MoveModel *m, u32 v);
void sub_DllUSSecretBase_000002D0(MoveModel *m, u32 v);
void sub_DllUSSecretBase_00000720(SBFieldSys *a, u32 b);
void sub_DllUSSecretBase_00000728(SBModelMgr *a);
void sub_DllUSSecretBase_00000730(MoveModel *m);
void sub_DllUSSecretBase_00000738(MoveModel *m, u32 b);
void sub_DllUSSecretBase_00000740(MoveModel *m);
bool sub_DllUSSecretBase_00000748(SBFieldSys *a);
void sub_DllUSSecretBase_00000750(SBFieldSys *a, u32 b);
void sub_DllUSSecretBase_00000370(FieldVec38 *out, void *a, FieldSrc7C *b);
bool sub_DllUSSecretBase_00000758(SBSaveBlock *save);
bool sub_004E8790(SBSaveBlock *save);
void sub_DllUSSecretBase_00000768(SBOwnerInfo *info);
void sub_004E88C8(SBSaveBlock *save, SBOwnerInfo *info);
bool sub_DllUSSecretBase_00000778(SBSaveBlock *save, SBOwnerInfo *info, u32 v);
MoveModel *sub_DllUSSecretBase_00000780(SBModelMgr *mgr, u32 code, u32 v);
bool sub_DllUSSecretBase_00000788(SBSaveBlock *save, SBOwnerInfo *info, SBBaseData *out);
u16 sub_DllUSSecretBase_00000790(u16 no);
u16 sub_DllUSSecretBase_00000798(u16 no);
void sub_DllUSSecretBase_000007A0(SBOwnerInfo *info);
Vec3 *sub_DllUSSecretBase_00008FEC(SBGoodsModelRec *m, Vec3 *zero);
bool sub_DllUSSecretBase_000007A8(SBFieldSys *a);
void sub_DllUSSecretBase_000007B0(Vec3 *out, SBFieldSys *a);
SBFieldCamera *sub_DllUSSecretBase_00000668(SBField *f);
}

static inline SBGoodsObj *GetGoods(SBGoodsTable *t, u32 no)
{
    if (no >= t->m_4) {
        sub_DllUSSecretBase_000001B0(0, 0, 0);
        return 0;
    }
    {
        SBGoodsDef *def = &t->m_8[no];
        switch (def->m_14) {
        case 0:
            sub_DllUSSecretBase_000001B0(0, 0, 0);
            break;
        case 1:
            break;
        case 2:
            return def->m_34;
        default:
            sub_DllUSSecretBase_000001C0(0, 0, 0);
            break;
        }
        return 0;
    }
}

static inline SBItem *FindItem(SBGoodsSetView *set, u16 no)
{
    SBItem *item = set->m_4.m_0;
    for (u32 i = 0; i < set->m_4.m_4; i++, item++) {
        if (item->m_2 == no)
            return item;
    }
    return 0;
}

static inline SBGoodsObj *FindKind(SBGoodsSetView *set, u16 kind)
{
    SBItem *item = set->m_4.m_0;
    for (u32 i = 0; i < set->m_4.m_4; i++, item++) {
        if (item->m_4 && item->m_4->m_4->m_4 == kind)
            return item->m_4;
    }
    return 0;
}

static inline u16 CenterZ(SBGoodsModelRec *m)
{
    SBSizeInfo info;
    sub_DllUSSecretBase_00000188(m->m_4, &info);
    return m->m_36 + (info.m_8 - 1) / 2;
}

static inline u32 CenterX(SBGoodsModelRec *m)
{
    SBSizeInfo info;
    sub_DllUSSecretBase_00000188(m->m_4, &info);
    return m->m_34 + (info.m_0 - 1) / 2;
}

static inline f32 GetHeight(SBFloor *grid, SBGoodsModelRec *m)
{
    u16 z = CenterZ(m);
    u16 x = CenterX(m);
    f32 y;
    if (sub_DllUSSecretBase_00007718(grid, x, z, m->m_38, &y)) {
        if (m->m_4 == 0x35) {
            y += -36.0f;
        }
        return y;
    }
    sub_DllUSSecretBase_000001B0(0, 0, 0);
    return 0.0f;
}

static inline void SetOwner(SBGoodsModelRec *m, SBSceneHeap *heap)
{
    if (m->m_44 != 0 && m->m_4c == 0) {
        m->m_4c = (SBSoundHandle *)heap;
        sub_DllUSSecretBase_00000208(heap);
        sub_DllUSSecretBase_00000210(m->m_4c, m->m_44, 0);
    } else {
        sub_DllUSSecretBase_000001B0(0, 0, 0);
    }
}

static inline void SetSize(SBCursor *c, const Vec3 &v)
{
    c->m_14 = v;
    sub_DllUSSecretBase_000070C0(c);
}

static inline void SetCursor(SBCursor *c, const Vec3 &p)
{
    if (!c->m_30) {
        sub_DllUSSecretBase_000001B0(0, 0, 0);
        return;
    }
    c->m_8 = p;
    c->m_2C = (u32)(c->m_8.x * (1.0f / 18.0f));
    c->m_2E = (u32)(c->m_8.z * (1.0f / 18.0f));
    sub_DllUSSecretBase_000070C0(c);
}

static inline void ShowCursor(SBCursor *c)
{
    Unk_SBPiece *piece = c->m_30;
    Unk_SBPiece * piece_in = piece;
    if (!(piece_in)) {
        sub_DllUSSecretBase_000001B0(0, 0, 0);
        return;
    }
    c->m_4 = 1;
    piece_in->vf16(1);
    c->m_30->vf18(c->m_4);
    return;
}

static inline void StartModel(MoveModel *m, FieldVec38 *desc)
{
    sub_DllUSSecretBase_00000700(m, 0);
    sub_DllUSSecretBase_000002F0(m, desc);
    sub_DllUSSecretBase_000002F8(m);
    sub_DllUSSecretBase_00000708(m, 0);
    sub_DllUSSecretBase_00000710(m, 0);
    sub_DllUSSecretBase_000002D0(m, 0x2000000);
}

static __forceinline bool Ask1(Unk_DllUSSecretBase_this_0000B9BC *self, int shown) {
    if (self->m_10 == 2 && !shown) {
        return true;
    }
    return false;
}

static __forceinline bool Ask2(u16 cx, SBCursor *c) {
    if (cx < c->m_2C + 2) {
        return true;
    }
    return false;
}

extern "C" void sub_DllUSSecretBase_0000B9BC(Unk_DllUSSecretBase_this_0000B9BC *self)
{
    if (self->m_10 == 0 || self->m_10 == 3) {
        return;
    }
    {
        SBFieldSys *sys = self->m_1C0->m_1C;
        SBSaveBlock *save = &sys->m_0->m_20400;
        sub_DllUSSecretBase_000006C0(save);
        sub_DllUSSecretBase_000006C8(self->m_1C4->m_10C, self->m_38);
        sub_DllUSSecretBase_00000688(self->m_1C0->m_30, 0);
        Vec3Init pos(0.0f, 0.0f, 0.0f);
        if (!sub_DllUSSecretBase_000006D0(sys, self->m_1C4, &pos)) {
            sub_DllUSSecretBase_000001C0(0, 0, 0);
        }
        {
            u16 cx = (u32)(pos.x * (1.0f / 18.0f));
            u16 cz = (u32)(pos.z * (1.0f / 18.0f));
            SBFloor *floor = self->m_38;
            SBGroundHit hits[16];
            sub_DllUSSecretBase_00000458(hits, data_DllUSSecretBase_00000938, sizeof(SBGroundHit), 16);
            Unk_DllField_Placement_00003028 pl;
            sub_DllUSSecretBase_0000712C(floor, cx, cz, &pl);
            if (sub_DllUSSecretBase_00000460(floor->m_24, &pl, hits, 1)) {
                SBCursor *c = floor->m_2C;
                if (c && c->m_2C <= cx && Ask2(cx, c) && cz >= c->m_2E && c->m_2E + 2 > cz) {
                    hits[0].m_10 = c->m_8.y + 36.0f;
                }
                pos.y = hits[0].m_10;
            } else {
                pos.y = 0.0f;
            }
        }
        SetSize(self->m_34, Vec3Init(9.0f, 0.0f, 9.0f));
        SetCursor(self->m_34, pos);
        sub_DllUSSecretBase_0000CABC(self);
        ShowCursor(self->m_34);
        int shown = 0;
        u8 *goods = self->m_14;
        for (u32 i = 0; i < 26; i++, goods++) {
            if (*goods == 0xff) {
                continue;
            }
            SBGoodsObj *obj = GetGoods(self->m_1C, *goods);
            Vec3 at;
            if (sub_DllUSSecretBase_000006D8(self->m_58, i, &at)) {
                SBGoodsModelRec *model = obj->m_4;
                SBField *field = self->m_1C4;
                model->vf15(&field, 0);
                model->vf2(&at);
                SBGoodsSetView *set = self->m_2C;
                SBItem *item = FindItem(set, i);
                if (!item) {
                    sub_DllUSSecretBase_000001C0(0, 0, 0);
                }
                if (item->m_4) {
                    sub_DllUSSecretBase_000001C0(0, 0, 0);
                }
                SBGoodsModelRec *m;
                {
                    u32 r;
                    if (sub_DllUSSecretBase_00004D60(set, obj, 0xff) == 0 && (m = obj->m_4, r = sub_DllUSSecretBase_00007C38(set, obj)) != 3) {
                        m->m_38 = r;
                        sub_DllUSSecretBase_00008BD8(m, GetHeight(set->m_1C, obj->m_4));
                        item->m_4 = obj;
                        set->m_C++;
                        SBSpawn spawn;
                        spawn.m_0 = set->m_24->m_48;
                        spawn.m_4 = sub_DllUSSecretBase_00000320(set->m_20, i);
                        spawn.m_8 = set->m_20;
                        spawn.m_C = i;
                        spawn.m_E = set->m_14;
                        spawn.m_F = 0;
                        m->vf16(&spawn);
                        sub_DllUSSecretBase_00007F34(set);
                        SetOwner(model, self->m_1BC);
                    } else {
                        sub_DllUSSecretBase_0000849C(self->m_1C, obj->m_18);
                        sub_DllUSSecretBase_00000328(self->m_58, i);
                        sub_DllUSSecretBase_000001B0(0, 0, 0);
                        if (Ask1(self, shown)) {
                            sub_DllUSSecretBase_000006E0(self->m_1C0->m_54, 0x2A74);
                            shown = 1;
                        }
                    }
                }
                *goods = 0xff;
            } else {
                sub_DllUSSecretBase_000001C0(0, 0, 0);
            }
        }
        {
            SBGoodsSetView *set = self->m_2C;
            sub_DllUSSecretBase_000080C0(set);
            sub_DllUSSecretBase_00007F34(set);
        }
        if (sub_DllUSSecretBase_000006E8(sys)) {
            sub_DllUSSecretBase_000006F0(sys, 0);
        }
        SBModelMgr *mgr = sub_DllUSSecretBase_000002C0(self->m_1C4);
        MoveModel *player = sub_DllUSSecretBase_000002A8(self->m_1C4)->m_C;
        if (sub_DllUSSecretBase_000006F8(sys)) {
            FieldSrc7C *src = self->m_1C4->m_10C;
            void *src7C = src->m_p7c;
            switch (self->m_10) {
            case 1:
                {
                    Vec3Init p(0.0f, 0.0f, 0.0f);
                    if (sub_DllUSSecretBase_000006D0(sys, self->m_1C4, &p)) {
                        p.z += 18.0f;
                        Unk_DllField_Placement_00003028 pl;
                        pl.m_0 = 0;
                        pl.m_4 = p;
                        pl.m_14 = Vec3Init(0.0f, 0.0f, 1.0f);
                        const f32 &k = 0.0f;
                        const f32 &k_2 = 1.0f;
                        const f32 &k_3 = 0.0f;
                        pl.m_20 = Vec3Init(k, k_2, k_3);
                        FieldVec38 desc;
                        sub_DllUSSecretBase_000002E8(&desc, src7C, src, &pl);
                        StartModel(player, &desc);
                    } else {
                        sub_DllUSSecretBase_000001B0(0, 0, 0);
                    }
                    break;
                }
            case 2:
                {
                    Vec3Init p(0.0f, 0.0f, 0.0f);
                    if (sub_DllUSSecretBase_00000718(sys, self->m_1C4, &p)) {
                        Unk_DllField_Placement_00003028 pl;
                        pl.m_0 = 0;
                        pl.m_4 = p;
                        pl.m_14 = Vec3Init(0.0f, 0.0f, 1.0f);
                        pl.m_20 = Vec3Init(0.0f, 1.0f, 0.0f);
                        FieldVec38 desc;
                        sub_DllUSSecretBase_000002E8(&desc, src7C, src, &pl);
                        StartModel(player, &desc);
                    } else {
                        sub_DllUSSecretBase_000001B0(0, 0, 0);
                    }
                    break;
                }
            default:
                sub_DllUSSecretBase_000001B0(0, 0, 0);
                break;
            }
            sub_DllUSSecretBase_00000720(sys, 0);
        }
        sub_DllUSSecretBase_00000728(mgr);
        sub_DllUSSecretBase_00000730(player);
        sub_DllUSSecretBase_00000738(player, 0);
        sub_DllUSSecretBase_00000740(player);
        if (sub_DllUSSecretBase_00000748(sys)) {
            sub_DllUSSecretBase_00000750(sys, 0);
        } else {
            FieldVec38 first;
            FieldSrc7C *src = self->m_1C4->m_10C;
            void *src7C = src->m_p7c;
            sub_DllUSSecretBase_00000370(&first, src7C, src);
            if (sub_DllUSSecretBase_00000758(save)) {
                sub_DllUSSecretBase_0000CEF8(self);
            } else if (sub_004E8790(save)) {
                SBOwnerInfo info;
                sub_DllUSSecretBase_00000768(&info);
                sub_004E88C8(save, &info);
                if (!sub_DllUSSecretBase_00000778(save, &info, 0)) {
                    MoveModel *npc = sub_DllUSSecretBase_00000780(mgr, 0x7b, 0);
                    SBGoodsObj *found;
                    if (npc && (found = FindKind(self->m_2C, 0xad)) != 0) {
                        SBGoodsModelRec *m = found->m_4;
                        Vec3Init zero(0.0f, 0.0f, 0.0f);
                        Unk_DllField_Placement_00003028 pl;
                        Vec3 *at = sub_DllUSSecretBase_00008FEC(m, &zero);
                        pl.m_0 = 0;
                        pl.m_4 = *at;
                        pl.m_14 = Vec3Init(0.0f, 0.0f, 1.0f);
                        pl.m_20 = Vec3Init(0.0f, 1.0f, 0.0f);
                        FieldVec38 desc;
                        sub_DllUSSecretBase_000002E8(&desc, src7C, src, &pl);
                        sub_DllUSSecretBase_00000700(npc, m->m_18);
                        sub_DllUSSecretBase_000002F0(npc, &desc);
                        sub_DllUSSecretBase_000002F8(npc);
                    } else {
                        sub_DllUSSecretBase_000001B0(0, 0, 0);
                    }
                }
                SBBaseData base;
                if (!sub_DllUSSecretBase_00000788(save, &info, &base)) {
                    sub_DllUSSecretBase_000001C0(0, 0, 0);
                }
                for (u32 i = 0; i < 5; i++) {
                    if (base.m_329[i] == 0x1e) {
                        continue;
                    }
                    MoveModel *npc = sub_DllUSSecretBase_00000780(mgr, sub_DllUSSecretBase_00000790(i), 0);
                    SBGoodsObj *found;
                    if (npc && (found = FindKind(self->m_2C, sub_DllUSSecretBase_00000798(i))) != 0) {
                        SBGoodsModelRec *m = found->m_4;
                        Vec3 zero;
                        zero.x = 0.0f;
                        zero.y = 0.0f;
                        zero.z = 0.0f;
                        Vec3 *at = sub_DllUSSecretBase_00008FEC(m, &zero);
                        Unk_DllField_Placement_00003028 pl;
                        pl.m_0 = 0;
                        pl.m_4 = *at;
                        pl.m_14.x = 0.0f;
                        pl.m_14.y = 0.0f;
                        pl.m_14.z = 1.0f;
                        pl.m_20.x = 0.0f;
                        pl.m_20.y = 1.0f;
                        pl.m_20.z = 0.0f;
                        FieldVec38 desc;
                        sub_DllUSSecretBase_000002E8(&desc, src7C, src, &pl);
                        sub_DllUSSecretBase_00000700(npc, m->m_18);
                        sub_DllUSSecretBase_000002F0(npc, &desc);
                        sub_DllUSSecretBase_000002F8(npc);
                    } else {
                        sub_DllUSSecretBase_000001B0(0, 0, 0);
                    }
                }
                sub_DllUSSecretBase_000007A0(&info);
            }
        }
        sub_DllUSSecretBase_0000CBF4(self);
        if (sub_DllUSSecretBase_000007A8(sys)) {
            Vec3 target;
            Vec3 offset;
            sub_DllUSSecretBase_000007B0(&offset, sys);
            SBPosProvider *provider = sub_DllUSSecretBase_000002A8(self->m_1C4);
            Vec3 eye;
            provider->vf0(&eye);
            eye.x += offset.x;
            eye.y += offset.y;
            eye.z += offset.z;
            provider->vf1(&target);
            self->m_1C4->m_1F8 = &self->m_5C;
            sub_DllUSSecretBase_00000668(self->m_1C4)->m_C6C = self->m_78;
            self->m_5C.m_4 = eye;
            self->m_5C.m_10 = target;
        }
    }
    sub_DllUSSecretBase_00000668(self->m_1C4)->m_BC8 = 2;
}
