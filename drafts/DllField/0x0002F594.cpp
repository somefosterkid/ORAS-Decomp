//! DllField:0x0002F594 sub_DllField_0002F594
#include "types.h"
#include "DllField/Unk_DllField_2F594.h"

extern "C" void *sub_DllField_000001F8(u32 size, Unk_main_Heap *heap);
extern "C" void sub_DllField_00000328(s32 a0, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllField_000004A8(Unk_DllField_2F594_Arg *arg);
extern "C" void *sub_DllField_000004F0(Unk_DllField_2F594_Arg *arg);
extern "C" void *sub_DllField_00000BD0(void *sys);
extern "C" void sub_DllField_00000F30(void *item);
extern "C" s32 sub_DllField_00000F40(void *p, int a);
extern "C" u16 sub_DllField_00001328(Unk_DllField_2F594_Party *party, u16 index);
extern "C" s32 sub_DllField_00001530(Unk_DllField_2F594_Party *party);
extern "C" void sub_DllField_00001BC8(void *p, s32 *x, s32 *y, f32 *pos, s32 handle);
extern "C" int sub_DllField_00001BD0(int a, int b, void *src, void *holder, int c);
extern "C" void sub_DllField_00001BD8(Unk_DllField_2F594_Arg *arg, u16 v);
extern "C" void sub_DllField_0001898C(FieldMgr164 *p);
extern "C" void sub_DllField_00020B88(Unk_DllField_2F594_Item *item);
extern "C" Unk_DllField_2F594_Item *sub_DllField_00020D14(void *mem, Unk_main_Heap *heap, u32 a, u32 b, void *res, u32 c, f32 *pos, Unk_DllField_2F594_Party *party);
extern "C" u16 sub_DllField_000874A4(Unk_DllField_2F594_Item *item);
extern "C" void sub_DllField_000874D0(Unk_DllField_2F594_Item *item);
extern "C" void *sub_DllField_0008C078(FieldMgr48 *world);
extern "C" bool sub_DllField_000906E0(void *actor, u32 id, f32 *pos);
extern "C" s32 sub_DllField_000D9F40(Unk_DllField_2F594_Item *item);
extern "C" s32 sub_DllField_000E8CE4(FieldMgr164 *p);

static __forceinline void Call1A(Unk_DllField_2F594_Self *self, void *src) { sub_DllField_00001BD0(0x1A, self->m_2e, src, 0, 0); }

static __forceinline void Release(Unk_DllField_2F594_Item *&item) { if (item != 0) { item->v_18(); item = 0; } }

extern "C" s32 sub_DllField_0002F594(Unk_DllField_2F594_Self *self, Unk_DllField_2F594_Arg *arg) {
    Unk_DllField_2F594_Ctx *ctx = arg->m_1c;
    Unk_DllField_2F594_Save *save = ctx->m_0;
    Unk_DllField_2F594_Party *party = &save->m_e80;
    switch (self->m_2c) {
    case 0:
        {
            if (sub_DllField_00001530(party) == 0) {
                sub_DllField_00000330(0, 0, 0);
                self->m_2c = 4;
                return 0;
            }
            if (sub_DllField_00001530(party) == 1) {
                for (u32 i = 0; i < 4; i++) {
                    if (sub_DllField_00001328(party, i) != 0) {
                        self->m_2e = sub_DllField_00001328(party, i);
                        break;
                    }
                }
                sub_DllField_00000328(0x60001, 0, -1, 0);
                self->m_2c = 3;
                break;
            }
            void *mem = sub_DllField_000001F8(sizeof(Unk_DllField_2F594_Item), self->m_18);
            Unk_DllField_2F594_Item *item;
            if (mem != 0) {
                item = sub_DllField_00020D14(mem, self->m_18, self->m_20, self->m_24, sub_DllField_000004F0(arg), sub_DllField_000004A8(arg), &self->m_30, party);
            } else {
                item = 0;
            }
            self->m_28 = item;
            sub_DllField_00020B88(item);
            self->m_2c = 1;
        }
    case 1:
        {
            sub_DllField_000874D0(self->m_28);
            if (sub_DllField_000E8CE4(arg->m_48->Get164()) == 0) {
                break;
            }
            FieldMgr48 *mgr = arg->m_48;
            f32 pos[3];
            if (!sub_DllField_000906E0(sub_DllField_00000BD0(mgr->Get164()->m_c), 9, pos)) {
                sub_DllField_00000330(0, 0, 0);
                pos[0] = 0.0f;
                pos[1] = 0.0f;
                pos[2] = 0.0f;
            }
            s32 x;
            s32 y;
            void *p = mgr->m_100->m_aa4;
            void * arg1_0 = p;
            sub_DllField_00001BC8(arg1_0, &x, &y, pos, sub_DllField_00000F40((arg->m_48)->m_100->m_18, 0));
            self->m_30 = (f32)(x - 0xC8);
            self->m_34 = (f32)(0x78 - y);
            self->m_38 = 0.0f;
            {
                self->m_2c = 2;
            }
        }
    case 2:
        sub_DllField_000874D0(self->m_28);
        if (sub_DllField_000D9F40(self->m_28) == 0) {
            break;
        }
        if (sub_DllField_000874A4(self->m_28) == 0xFFFF) {
            self->m_2c = 4;
        } else {
            self->m_2e = sub_DllField_000874A4(self->m_28);
            self->m_2c = 3;
        }
        Release(self->m_28);
        break;
    case 3:
        Call1A(self, ctx->m_14);
        sub_DllField_0001898C(arg->m_48->Get164());
        sub_DllField_00001BD8(arg, self->m_2e);
        self->m_2c = 4;
        break;
    case 4:
        sub_DllField_00000F30(sub_DllField_0008C078(arg->m_48));
        return 1;
    default:
        sub_DllField_00000330(0, 0, 0);
        break;
    }
    return 0;
}
