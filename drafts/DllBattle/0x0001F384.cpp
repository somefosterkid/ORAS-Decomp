//@flags: fpreg
//! DllBattle:0x0001F384 sub_DllBattle_0001F384
#include "types.h"
#include "DllBattle/Unk_DllBattle_BtlSetup.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/Unk_DllBattle_0001F384.h"
#include "DllBattle/BtlSortList.h"
#include "DllBattle/CmdPacketBuf.h"
#include "DllBattle/Unk_DllBattle_NodeList.h"
#include "DllBattle/sub_DllBattle_0007A934.h"
#include "proto/sub_DllBattle_000718D0.h"
#include "proto/sub_DllBattle_0007180C.h"
#include "proto/sub_DllBattle_000715CC.h"
#include "proto/sub_DllBattle_00072018.h"
#include "proto/sub_DllBattle_000004A0.h"

extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" void sub_DllBattle_00000400(Unk_DllBattle_PokeCore *core);
extern "C" s32 sub_DllBattle_0006B824(Unk_DllBattle_BtlSetup *self, Unk_DllBattle_PokeParam *atk, Unk_DllBattle_PokeParam *def);
extern "C" u32 sub_DllBattle_0007A85C(Unk_DllBattle_PokeParam *mon);
extern "C" void sub_DllBattle_00071748(u32 id, s8 value);
extern "C" bool sub_DllBattle_000004A8(u32 move, s32 what);
extern "C" void sub_DllBattle_000716F0(void *ctx, u32 a);
extern "C" u32 sub_DllBattle_00071668(u32 id);
extern "C" u32 sub_DllBattle_0007969C(Unk_DllBattle_BtlMainRef *main, void *b, u8 id);
extern "C" s32 sub_DllBattle_0006D13C(u32 a, u32 b);
extern "C" u32 sub_DllBattle_00070FD0(u32 *flags);
extern "C" u32 sub_DllBattle_0006FE18(Unk_DllBattle_BtlSetup *self, Unk_DllBattle_PokeParam *atk, Unk_DllBattle_PokeParam *def, u32 a, u16 *hp);
extern "C" void sub_DllBattle_0006D748(Unk_DllBattle_BtlSetup *self, Unk_DllBattle_PokeParam *mon, u16 hp, u32 a);
extern "C" void sub_DllBattle_00071F78(CmdPacketBuf *buf, u32 cmd, ...);
extern "C" void sub_DllBattle_00068660(Unk_DllBattle_BtlSetup *self, Unk_DllBattle_PokeParam *mon, u32 r);
extern "C" void sub_DllBattle_0006F3F4(BtlSortList *list, Unk_DllBattle_PokeParam *mon);
extern "C" void sub_DllBattle_00075FD0(Unk_DllBattle_PokeParam *mon, Unk_DllBattle_DmgRec *rec);
extern "C" void sub_DllBattle_00068568(Unk_DllBattle_BtlSetup *self, Unk_DllBattle_PokeParam *atk, Unk_DllBattle_PokeParam *def,
                                       Unk_DllBattle_MoveArg *arg, u32 kind, u16 hp, u32 a, u32 subst);
extern "C" void sub_DllBattle_0006A408(Unk_DllBattle_BtlSetup *self, Unk_DllBattle_PokeParam *mon, u32 a, Unk_DllBattle_HitRec *rec);
#include "DllBattle/sub_DllBattle_000003E0.h"

static __forceinline bool CheckHit(Unk_DllBattle_BtlSetup *self, Unk_DllBattle_PokeParam *atk, Unk_DllBattle_PokeParam *mon, u16 move)
{
    u32 spdA = sub_DllBattle_0007A934(atk, 0xf) & 0xff;
    u32 spdM = sub_DllBattle_0007A934(mon, 0xf) & 0xff;
    if (spdM > spdA) {
        return false;
    }
    sub_DllBattle_000718D0();
    sub_DllBattle_0007180C(3, atk->m_19);
    sub_DllBattle_0007180C(4, mon->m_19);
    sub_DllBattle_00071748(0x42, 0);
    sub_DllBattle_000716F0(self, 0x79);
    if (sub_DllBattle_00071668(0x42) != 0) {
        sub_DllBattle_000715CC();
        return false;
    }
    sub_DllBattle_000715CC();
    if (sub_DllBattle_0006B824(self, atk, mon) == 0) {
        u16 move_in = move;
        u32 chance = (spdA - spdM + sub_DllBattle_000004A0(move_in, 4)) & 0xff;
        if (sub_DllBattle_000003E0(data_DllBattle_001092B0.m_54, 100) >= chance) {
            return false;
        }
    }
    return true;
}

extern "C" void sub_DllBattle_0001F384(Unk_DllBattle_BtlSetup *self, Unk_DllBattle_MoveArg *arg, Unk_DllBattle_PokeParam *atk, BtlSortList *list)
{
    BtlSortList *list_c = list;
    u32 i = 0;
    u32 atkSpeed = sub_DllBattle_0007A934(atk, 0xf) & 0xff;
    for (;;) {
        u32 k = i++;
        if (k >= list_c->m_6e) {
            return;
        }
        Unk_DllBattle_PokeParam *mon = static_cast<Unk_DllBattle_PokeParam *>(list_c->m_mon[k]);
        if (mon == 0) {
            return;
        }
        if (sub_DllBattle_0007A934(mon, 0xd) != 0) {
            u16 h0 = arg->m_0;
            u8 id = mon->m_19;
            if (sub_DllBattle_0006B824(self, atk, mon) == 0) {
                u32 blocked = 0;
                u32 v = sub_DllBattle_0007A85C(mon);
                s32 h1 = 1;
                if (v != 0x12) {
                    sub_DllBattle_000718D0();
                    const s32 &k_3 = 3;
                    sub_DllBattle_0007180C(k_3, atk->m_19);
                    sub_DllBattle_0007180C(4, mon->m_19);
                    sub_DllBattle_0007180C(0x22, v);
                    sub_DllBattle_00071748(0x43, 1);
                    sub_DllBattle_00071748(0x50, h1);
                    sub_DllBattle_000716F0(self, 0xa5);
                    if (sub_DllBattle_00071668(0x43) != 0) {
                        blocked = 1;
                    }
                    s8 say = sub_DllBattle_00071668(0x50) != 0;
                    sub_DllBattle_000715CC();
                    if (blocked != 0) {
                        if (say == 0) {
                            continue;
                        }
                        sub_DllBattle_0007132C(self->m_c, 0x6a, 0xd5, mon->m_19, 0xFFFF0000u);
                        continue;
                    }
                }
            }
            if (self->m_4->m_10->m_1 == 2 && (arg->m_0 == 0 || sub_DllBattle_000004A8(h0, 0xb) == 0)) {
                s16 a = sub_DllBattle_0007969C(self->m_4, self->m_8, atk->m_19);
                if (sub_DllBattle_0006D13C(a, sub_DllBattle_0007969C(self->m_4, self->m_8, mon->m_19)) == 0) {
                    sub_DllBattle_0007132C(self->m_c, 0x6a, 0xd5, mon->m_19, 0xFFFF0000u);
                    continue;
                }
            }
            if ((sub_DllBattle_0007A934(mon, 0xf) & 0xff) > atkSpeed) {
                sub_DllBattle_0007132C(self->m_c, 0x6a, 0xd8, mon->m_19, 0xFFFF0000u);
                continue;
            }
            u32 kind;
            {
                u8 *kinds = self->m_4360;
                if (id < 0x18) {
                    if (kinds[id] == 0xe) {
                        sub_DllBattle_000003A8(0, 0, 0);
                    }
                    kind = kinds[id];
                    if (kind == 0) {
                        sub_DllBattle_0007132C(self->m_c, 0x6a, 0xd8, mon->m_19, 0xFFFF0000u);
                        continue;
                    }
                } else {
                    sub_DllBattle_000003A8(0, 0, 0);
                    kind = 7;
                }
                u32 saved = sub_DllBattle_00070FD0(&self->m_437c);
                if (CheckHit(self, atk, mon, arg->m_0)) {
                    s32 slot = sub_DllBattle_00072018(&self->m_120c, atk->m_19);
                    u16 hp = sub_DllBattle_0007A934(mon, 0xd);
                    u32 subst = 0;
                    u32 dealt = 0;
                    bool eff;
                    if (kind > 7) {
                        eff = 2;
                    } else if (kind == 7) {
                        eff = 1;
                    } else if (kind != 0) {
                        eff = 3;
                    } else {
                        eff = 0;
                    }
                    self->m_db4->m_5 |= 1;
                    Unk_DllBattle_PokeSubst *sub = &mon->m_200;
                    if (sub->m_8 != 0) {
                        u32 mv = arg->m_0;
                        bool pierce = sub_DllBattle_000004A8(mv, 0xd);
                        sub_DllBattle_000718D0();
                        sub_DllBattle_0007180C(3, atk->m_19);
                        sub_DllBattle_0007180C(4, mon->m_19);
                        sub_DllBattle_0007180C(0x12, mv);
                        sub_DllBattle_00071748(0x53, pierce);
                        sub_DllBattle_000716F0(self, 5);
                        if (sub_DllBattle_00071668(0x53) == 0) {
                            sub_DllBattle_000715CC();
                            subst = 1;
                            u8 mid = mon->m_19;
                            s8 dmg = sub->m_8;
                            const s32 &k_2 = 0x3b;
                            sub_DllBattle_00071F78(self->m_c, k_2, mid);
                            sub_DllBattle_00071F78(self->m_c, 0x39, mid, eff, arg->m_0);
                            s32 slot2 = sub_DllBattle_00072018(&self->m_120c, mon->m_19);
                            sub_DllBattle_0007132C(self->m_c, 0x6a, 0x31a, mon->m_19, 0xFFFF0000u);
                            sub->m_8 = 0;
                            sub_DllBattle_00071F78(self->m_c, 0x2c, mid);
                            sub_DllBattle_00071F78(self->m_c, 0x5e, slot2);
                            hp = dmg;
                            sub_DllBattle_0006F3F4(list_c, mon);
                            u32 n = list_c->m_6e;
                            for (u32 j = 0; j < n; j++) {
                                if (list_c->m_mon[j] == mon) {
                                    list_c->m_3c[j] += dmg;
                                    list_c->m_50[j] = 2;
                                }
                            }
                        } else {
                            sub_DllBattle_000715CC();
                        }
                    }
                    if (!subst) {
                        {
                            u32 r = sub_DllBattle_0006FE18(self, atk, mon, 1, &hp);
                            if (r == 0) {
                                u8 mid = mon->m_19;
                                mon->m_10 = 0;
                                sub_DllBattle_00000400(mon->m_0);
                                sub_DllBattle_00071F78(self->m_c, 4, mid);
                                sub_DllBattle_00071F78(self->m_c, 0x39, mid, eff, arg->m_0);
                                sub_DllBattle_00071F78(self->m_c, 0x3b, mid);
                            } else {
                                sub_DllBattle_0006D748(self, mon, hp, 0);
                                sub_DllBattle_00071F78(self->m_c, 0x39, mon->m_19, eff, arg->m_0);
                                sub_DllBattle_00068660(self, mon, r);
                                u16 dmg = hp;
                                sub_DllBattle_0006F3F4(list_c, mon);
                                u32 n = list_c->m_6e;
                                for (u32 j = 0; j < n; j++) {
                                    if (list_c->m_mon[j] == mon) {
                                        list_c->m_28[j] += dmg;
                                        list_c->m_50[j] = 1;
                                    }
                                }
                                dealt = 1;
                            }
                        }
                        {
                            u8 aid = atk->m_19;
                            u8 mid = mon->m_19;
                            Unk_DllBattle_DmgRec rec;
                            rec.m_0 = arg->m_0;
                            rec.m_2 = (s8)hp;
                            rec.m_4 = arg->m_6;
                            rec.m_5 = aid;
                            rec.m_6 = slot;
                            sub_DllBattle_00075FD0(mon, &rec);
                            sub_DllBattle_00071F78(self->m_c, 0x30, mid, aid, slot, arg->m_6, arg->m_0, hp);
                        }
                    }
                    sub_DllBattle_00068568(self, atk, mon, arg, kind, hp, 0, subst);
                    if ((dealt | subst) != 0) {
                        sub_DllBattle_000718D0();
                        sub_DllBattle_0007180C(3, atk->m_19);
                        sub_DllBattle_0007180C(0x4e, 0);
                        sub_DllBattle_0007180C(0x12, arg->m_0);
                        sub_DllBattle_000716F0(self, 0x91);
                        sub_DllBattle_000715CC();
                    }
                    Unk_DllBattle_HitRec hit;
                    hit.m_0 = atk;
                    hit.m_4 = arg->m_2;
                    sub_DllBattle_0006A408(self, mon, 0, &hit);
                } else if ((self->m_437c & 0x40000000) == 0) {
                    const s32 &k_4 = 0x6a;
                    sub_DllBattle_0007132C(self->m_c, k_4, 0xd5, (s8)mon->m_19, 0xFFFF0000u);
                }
                self->m_437c = saved;
            }
        }
    }
}
