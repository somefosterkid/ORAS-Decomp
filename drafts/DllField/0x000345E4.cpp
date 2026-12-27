//@flags: fpreg
//! DllField:0x000345E4 sub_DllField_000345E4
#include "types.h"
#include <stddef.h>
#include "DllField/Unk_sub_DllField_000345E4.h"

extern "C" Unk_345E4_Heap *sub_DllField_00000278(s32 id);
extern "C" Unk_345E4_EvActor *sub_DllField_00000BD0(Unk_345E4_Actor *actor);
extern "C" u32 sub_DllField_00000C30(Unk_345E4_Actor *actor);
extern "C" void sub_DllField_00000D98(Unk_345E4_Actor *actor, Unk_345E4_Vec3 *out);
extern "C" void sub_DllField_00000E68(Unk_345E4_CamKey *dst, const Unk_345E4_CamKey *src, u32 size);
extern "C" void sub_DllField_00001568(Unk_345E4_CamCtl *ctl, u32 a1);
extern "C" void sub_DllField_00001868(Unk_345E4_Actor *actor, s32 a1, s32 a2, f32 a3);
extern "C" s32 sub_DllField_00001880(Unk_345E4_Actor *actor);
extern "C" void sub_DllField_00001898(Unk_345E4_Item *item, s32 a1);
extern "C" s32 sub_DllField_000018A0(Unk_345E4_Item *item);
extern "C" void sub_DllField_000018A8(Unk_345E4_Item *item, Unk_345E4_Heap *heap);
extern "C" void sub_DllField_000019E0(Unk_345E4_Actor *actor, Unk_345E4_Cell *cell, u32 a2);
extern "C" s32 sub_DllField_000019E8(Unk_345E4_Actor *actor);
extern "C" void sub_DllField_00001AA0(Unk_345E4_Actor *actor, s32 a1);
extern "C" void sub_DllField_00001AB0(Unk_345E4_Actor *actor, Unk_345E4_AnimState *state);
extern "C" void sub_DllField_00001AB8(Unk_345E4_Actor *actor);
extern "C" void sub_DllField_00001C18(Unk_345E4_CamCtl *ctl, Unk_345E4_CamKey *key);
extern "C" void sub_DllField_00001C20(Unk_345E4_CamCtl *ctl, const Unk_345E4_CamBlend *blend);
extern "C" s32 sub_DllField_00001C28(Unk_345E4_CamCtl *ctl);
extern "C" void sub_DllField_00001D30(Unk_345E4_Actor *actor, u32 v);
extern "C" void sub_DllField_00001D40(Unk_345E4_CamBlend *blend);
extern "C" void sub_DllField_00001D48(Unk_345E4_Actor *actor, s32 a1);
extern "C" void sub_DllField_00001D58(s32 a0);
extern "C" void sub_DllField_00001D60(s32 a0, s32 a1);
extern "C" void sub_DllField_00001D68(Unk_345E4_Actor *actor, u32 v);
extern "C" void sub_DllField_00086E50(Unk_345E4_EvActor *ev, f32 v);
extern "C" void sub_DllField_00086E64(Unk_345E4_EvActor *ev, s32 v);
extern "C" void sub_DllField_00086FA0(Unk_345E4_AnimState *self, u32 a, Unk_345E4_Mgr10C *b, const Unk_345E4_AnimDesc *desc);
extern "C" u8 sub_DllField_00087210(Unk_345E4_Holder *holder);
extern "C" void sub_DllField_00088138(Unk_345E4_Holder *holder, u8 a1, u16 a2);
extern "C" f32 sub_DllField_00088D54(Unk_345E4_EvActor *ev);
extern "C" Unk_345E4_Item *sub_DllField_0008C078(Unk_345E4_World *world);
extern "C" void sub_DllField_000915C8(Unk_345E4_AnimDesc *out, const Unk_345E4_Vec3 *pos);

static __forceinline void StartAnim(Unk_345E4_Self *self, Unk_345E4_Actor *actor, const Unk_345E4_Vec3 &pos) {
    Unk_345E4_AnimDesc desc;
    sub_DllField_000915C8(&desc, &pos);
    Unk_345E4_AnimState state;
    Unk_345E4_Mgr10C *mgr = self->m_1c->m_10c;
    sub_DllField_00086FA0(&state, mgr->m_7c, mgr, &desc);
    sub_DllField_00001AB0(actor, &state);
    sub_DllField_00001AB8(actor);
}

extern "C" s32 sub_DllField_000345E4(Unk_345E4_Self *self) {
    f32 v;
    Unk_345E4_Holder *holder = self->m_1c->Get164();
    Unk_345E4_Item *item = sub_DllField_0008C078(self->m_1c);
    Unk_345E4_Actor *actor = holder->m_c;
    Unk_345E4_Mgr100 *field = self->m_1c->Get100();
    switch (self->m_50) {
    case 0:
        {
            sub_DllField_00001898(item, 0x1E);
            sub_DllField_00001AA0(actor, 4);
            sub_DllField_00088138(holder, 0, 1);
            sub_DllField_00001AA0(actor, 0x02000000);
            sub_DllField_00001AA0(actor, 0x01000000);
            sub_DllField_00001AA0(actor, 0x20000);
            sub_DllField_00001D48(actor, 0x800000);
            sub_DllField_00086E64(sub_DllField_00000BD0(actor), 0);
            Unk_345E4_Vec3 pos;
            sub_DllField_00000D98(actor, &pos);
            if (!sub_DllField_00000C30(actor)) {
                pos.z -= 18.0f;
            } else {
                pos.z += 18.0f;
            }
            StartAnim(self, actor, pos);
            sub_DllField_00000BD0(actor)->m_29e = 1;
            Unk_345E4_Mgr100 *mgr = self->m_1c->Get100();
            mgr->m_bc8 = 2;
            if (mgr->m_e54 != -1) {
                mgr->m_e54 = 0;
                mgr->m_e55 = 0;
            }
            if (mgr->m_1250 != -1) {
                mgr->m_1250 = 0;
            }
            self->m_50++;
            break;
        }
    case 1:
        {
            Unk_345E4_CamKey key;
            Unk_345E4_CamCtl *ctl = &self->m_1c->Get100()->m_aa0->m_1a4;
            key.m_24 = 0;
            key.m_25 = 0;
            sub_DllField_00001C18(ctl, &key);
            Unk_345E4_CamBlend blend;
            blend.m_c = 0;
            sub_DllField_00001D40(&blend);
            blend.m_2 = 0;
            sub_DllField_00000E68(&ctl->m_0, &key, offsetof(Unk_345E4_CamKey, m_25) + 1);
            sub_DllField_00000E68(&ctl->m_28, &key, offsetof(Unk_345E4_CamKey, m_25) + 1);
            sub_DllField_00001C20(ctl, &blend);
            self->m_50++;
            break;
        }
    case 2:
        {
            Unk_345E4_CamCtl *ctl = &self->m_1c->Get100()->m_aa0->m_1a4;
            if (sub_DllField_000018A0(item) && sub_DllField_00001C28(ctl)) {
                sub_DllField_000018A8(item, sub_DllField_00000278(9));
                sub_DllField_00001AA0(actor, 0x800);
                sub_DllField_00001D30(actor, 4);
                Unk_345E4_Vec3 pos;
                sub_DllField_00000D98(actor, &pos);
                if (!sub_DllField_00000C30(actor)) {
                    pos.z += 18.0f;
                } else {
                    pos.z -= 18.0f;
                }
                pos.y -= 108.0f;
                StartAnim(self, actor, pos);
                sub_DllField_00000BD0(actor)->m_29e = 1;
                sub_DllField_00001868(actor, 0, 0, 0.0f);
                sub_DllField_00001D58(0x19);
                v = sub_DllField_00088D54(sub_DllField_00000BD0(actor));
                v -= v * (1.0f / 3.0f);
                sub_DllField_00001D60(0x19, 0x3C);
                sub_DllField_00086E50(sub_DllField_00000BD0(actor), v);
                self->m_50++;
            }
            break;
        }
    case 3:
        {
            if (sub_DllField_00001880(actor)) {
                sub_DllField_00001D30(actor, 0x800);
                sub_DllField_00001D30(actor, 0x02000000);
                sub_DllField_00001D30(actor, 0x01000000);
                Unk_345E4_Vec3 pos;
                sub_DllField_00000D98(actor, &pos);
                if (!sub_DllField_00000C30(actor)) {
                    pos.z -= 18.0f;
                } else {
                    pos.z += 18.0f;
                }
                StartAnim(self, actor, pos);
                sub_DllField_00001D30(actor, 0x20000);
                sub_DllField_00001D68(actor, 0x800000);
                sub_DllField_00086E64(sub_DllField_00000BD0(actor), 1);
                self->m_54.m_0 = 1;
                self->m_54.m_2 = sub_DllField_00087210(holder);
                self->m_54.m_3 = 1;
                sub_DllField_000019E0(actor, &self->m_54, 1);
                self->m_50++;
            }
            break;
        }
    case 4:
        if (sub_DllField_000019E8(holder->m_c)) {
            sub_DllField_00001568(&self->m_1c->Get100()->m_aa0->m_1a4, 4);
            return 2;
        }
        break;
    }
    return 0;
}
