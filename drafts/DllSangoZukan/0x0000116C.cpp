//! DllSangoZukan:0x0000116C sub_DllSangoZukan_0000116C
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030A34.h"

extern "C" {
void sub_DllSangoZukan_00000188(void *a0, ZukanParadeObj *a1);
s32 sub_DllSangoZukan_00000190(ZukanParadeModel *model);
void sub_DllSangoZukan_00000198(ZukanParadeModel *model);
void sub_DllSangoZukan_000001A0(ZukanParadeAnim *anim, f32 frame);
void sub_DllSangoZukan_000001A8(ZukanParadeModel *model, u32 a1, u32 a2);
void sub_DllSangoZukan_000001B0(ZukanParadeModel *model, f32 a, f32 b);
void sub_DllSangoZukan_000001B8(ZukanParadeModel *model, void *ctx, s32 a2, s32 a3, s32 a4, s32 a5);
void sub_DllSangoZukan_000001C0(ZukanParadeModel *model, s32 a1, s32 a2);
void sub_DllSangoZukan_000001C8(void *loader, ZukanParadeModel *model);
ZukanParadeHeap *sub_DllSangoZukan_000001D0(u32 id);
ZukanParadeModel *sub_DllSangoZukan_000001D8(void *loader, ZukanParadeMons *mons, ZukanParadePart *a2, ZukanParadePart *a3, ZukanParadeLoadDesc *desc);
void sub_DllSangoZukan_000001E0(ZukanParadeModel *model, void *ctx);
void sub_DllSangoZukan_000001E8(void *p);
ZukanParadeSlot *sub_DllSangoZukan_0001A320(Unk_DllSangoZukan_vtable_00030A34 *self, ZukanParadeMons *mons);
}

static inline u32 GetParadeMotion(const ZukanParadeMons &d) {
    if (d.mons == 0x2cc && d.form != 0) {
        return 0;
    }
    return 0;
}

static __forceinline void Part1(Unk_DllSangoZukan_vtable_00030A34 *obj1, ZukanParadeEntry *obj2, ZukanParadeMons *obj3) { if ( obj1 -> m_44 == 0 && obj2 -> m_28 == 0 ) { Unk_main_Heap * heap = sub_DllSangoZukan_000001D0 ( 0xc ) -> vf13 ( ) ; ZukanParadeLoadDesc desc ; desc . m_10 = 0 ; if ( ( obj1 -> m_28 != 0 && ! ( obj3-> mons == 0x2cc && obj3-> form == 0 ) ) || ( obj1 -> m_28 == 0 && ! ( obj3-> mons == 0x2cc && obj3-> form == 0 ) ) ) { desc . m_11 = 0 ; } desc . m_18 . heap = heap ; desc . m_18 . subHeap = heap ; desc . m_18 . count = 1 ; if ( obj1 -> m_54 == 0 ) { if ( ! ( ( obj3-> mons == 0x19 && obj3-> form == 5 ) || ( obj3-> mons == 0x2ce && obj3-> form == 0 ) || ( obj3-> mons == 0xd4 && obj3-> form == 1 ) ) ) { obj2 -> m_3d = 1 ; obj1 -> m_54 = 1 ; desc . m_38 = 1 ; } } obj2 -> m_2c = sub_DllSangoZukan_000001D8 ( obj1 -> m_1c , & obj2 -> m_18 , obj2 -> m_10 , obj2 -> m_14 , & desc ) ; obj2 -> m_28 = 1 ; obj2 -> m_29 = 0 ; obj1 -> m_44 ++ ; } }
extern "C" void sub_DllSangoZukan_0000116C(Unk_DllSangoZukan_vtable_00030A34 *self) {
    s32 kept = 0;
    for (s32 i = 0; i < (s32)self->m_c; i++) {
        ZukanParadeEntry *e = &self->m_48[i];
        if (e->m_28 == 0 && e->m_29 == 0) {
            continue;
        }
        s32 h1 = e->m_28;
        switch (h1) {
        case 1:
            u32 h3 = sub_DllSangoZukan_00000190(e->m_2c);
            if (!h3) {
                break;
            }
            sub_DllSangoZukan_00000198(e->m_2c);
            ZukanParadeSlot *slot = sub_DllSangoZukan_0001A320(self, &e->m_18);
            if (slot && slot->m_10 == 2) {
                sub_DllSangoZukan_00000188(self->m_24, slot->m_18);
                slot->m_18->m_b7 &= 0xfe;
                slot->m_10 = 1;
            }
            {
                {
                    u32 *g_28 = &self->m_28;
                    if ((*g_28) != 0) {
                        e->m_2c->SetPosition(0.0f, 0.0f, 657.0f);
                        sub_DllSangoZukan_000001A0(e->m_2c->m_1d4, 0.0f);
                        sub_DllSangoZukan_000001A8(e->m_2c, GetParadeMotion(e->m_18), 0);
                        e->m_2c->SetRotation(-0.52359879f);
                    } else {
                        ZukanParadeModel * h4 = e->m_2c;
                        f32 h6 = -1.22173047f;
                        e->m_2c->SetScale(1.0f);
                        e->m_2c->SetPosition(900.0f, 0.0f, 0.0f);
                        sub_DllSangoZukan_000001A0(e->m_2c->m_1d4, 0.0f);
                        sub_DllSangoZukan_000001A8(h4, 0, 0);
                        e->m_2c->SetRotation(h6);
                    }
                    f32 k_2_in = 15.0f;
                    sub_DllSangoZukan_000001B0(e->m_2c, 60.0f, k_2_in);
                }
            }
            if (e->m_29 == 2) {
                e->m_28 = 2;
            } else {
                if ((e->m_18.unk_c == 0x7530 || e->m_18.unk_c == 0x7531) && e->m_3c == 0) {
                    e->m_3c = 1;
                }
                if (e->m_18.unk_c == 0x7531) {
                    sub_DllSangoZukan_000001B8(e->m_2c, self->m_18, kept, 3, -1, kept);
                } else {
                    sub_DllSangoZukan_000001B8(e->m_2c, self->m_18, kept, 1, -1, kept);
                }
                bool h5 = self->m_28 == 1;
                if (h5) {
                    sub_DllSangoZukan_000001C0(e->m_2c, 0, 1);
                }
                e->m_28 = 3;
            }
            self->m_44--;
            break;
        case 4:
            sub_DllSangoZukan_000001C8(self->m_1c, e->m_2c);
            e->m_2c = 0;
            e->m_30.x = 0.0f;
            f32 h2 = 0.0f;
            e->m_30.y = h2;
            e->m_30.z = 0.0f;
            e->m_3c = 0;
            if (self->m_54 && e->m_3d) {
                e->m_3d = 0;
                self->m_54 = 0;
            }
            e->m_28 = 0;
            e->m_29 = 0;
            e->m_2c = 0;
            f32 h0 = 0.0f;
            e->m_30 = Vec3Init(0.0f, h0, 0.0f);
            e->m_3c = 0;
            e->m_3d = 0;
            break;
        }
        switch (e->m_29) {
        case 1:
            Part1(self, e, &e->m_18);
            break;
        case 2:
            if (e->m_28 == 3) {
                sub_DllSangoZukan_000001E0(e->m_2c, self->m_18);
            } else if (e->m_28 != 2) {
                break;
            }
            e->m_28 = 4;
            e->m_29 = 0;
            break;
        }
    }
    ZukanParadeNode *next;
    for (ZukanParadeNode *node = self->m_50->head; node != 0; node = next) {
        next = node->next;
        ZukanParadeEntry *e = self->FindFreeEntry();
        if (e != 0) {
            e->m_18 = node->data;
            e->m_29 = 1;
            self->m_50->Remove(node);
            if (node != 0) {
                sub_DllSangoZukan_000001E8(node);
            }
        }
    }
}
