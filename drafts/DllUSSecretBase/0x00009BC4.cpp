//! DllUSSecretBase:0x00009BC4 sub_DllUSSecretBase_00009BC4
#include "types.h"
#include "Vec3.h"
#include "InlineCopy.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_9BC4.h"

extern "C" const s32 data_DllUSSecretBase_00011000[];
extern "C" const u8 data_DllUSSecretBase_00010F1C[];
extern "C" const u8 data_DllUSSecretBase_000113E8[];
extern "C" const Unk_DllUSSecretBase_9BC4_Table data_DllUSSecretBase_00011400;

extern "C" void sub_DllUSSecretBase_000001B8(void *p);
extern "C" void *sub_DllUSSecretBase_000001C8(u32 size, Unk_main_Heap *heap);
extern "C" void *sub_DllUSSecretBase_000003A0(Unk_DllUSSecretBase_9BC4 *self);
extern "C" void sub_DllUSSecretBase_000003B8(Unk_DllUSSecretBase_9BC4 *self, s32 a, s32 b, s32 c);
extern "C" s32 sub_DllUSSecretBase_000003E8(void);
extern "C" void sub_DllUSSecretBase_00000458(Vec3 *p, const void *ctor, u32 size, u32 count);
extern "C" void sub_DllUSSecretBase_00000478(void *obj, s32 *a, s32 *b);
extern "C" void sub_DllUSSecretBase_00000480(void *layout, s32 a, s32 id, const Vec3 *v);
extern "C" void sub_DllUSSecretBase_000004C0(Vec3 *out, void *layout, s32 a, s32 id);
extern "C" void sub_DllUSSecretBase_000004C8(Unk_DllUSSecretBase_9BC4_Rect *out, void *layout, s32 a, s32 id);
extern "C" void sub_DllUSSecretBase_000004D0(void *dst, const void *src, u32 size);
extern "C" s32 sub_DllUSSecretBase_000004D8(Unk_DllUSSecretBase_9BC4 *self, s32 a);
extern "C" s32 sub_DllUSSecretBase_000004E0(s32 a);
extern "C" void *sub_DllUSSecretBase_000004E8(void *p, Unk_DllUSSecretBase_9BC4_Param *param, s32 a);
extern "C" void sub_DllUSSecretBase_000004F0(void *p, s32 a);
extern "C" void *sub_DllUSSecretBase_00000540(void *p);
extern "C" void *sub_DllUSSecretBase_00000548(void *p, Unk_main_Heap *heap, void *a, Unk_DllUSSecretBase_9BC4_Block *block, s32 b, s32 c, s32 d);
extern "C" void sub_DllUSSecretBase_00000550(void *p, s32 a);
extern "C" s32 sub_DllUSSecretBase_00000558(void *p);

static __forceinline void Call1(void * a0, const Vec3 * a3) { sub_DllUSSecretBase_00000480(a0, 0, 0x7E, a3); }
extern "C" void sub_DllUSSecretBase_00009BC4(Unk_DllUSSecretBase_9BC4 *self, s32 arg1) {
    s32 num;
    u32 j;
    const s32 *src;
    u32 i;
    s32 over;
    bool h1 = self->m_7C == 1;
    f32 c;
    f32 b;
    void *p;
    f32 d;
    num = self->m_E4;
    if (h1) {
        f32 a;
        if (self->m_C8 == 0) {
            Vec3 orig;
            sub_DllUSSecretBase_000004C0(&orig, sub_DllUSSecretBase_000003A0(self), 0, 0x44);
            Unk_DllUSSecretBase_9BC4_Vec zero(0.0f, 0.0f, 0.0f);
            s32 ids[13];
            src = &data_DllUSSecretBase_00011000[0xED];
            CopyBlockTo<f32, 8>(reinterpret_cast<f32 *>(&ids[0]), reinterpret_cast<const f32 *>(&src[0]));
            CopyBlockTo<s32, 4>(&ids[8], &src[8]);
            ids[0] = src[12];
            Vec3 pos[13];
            sub_DllUSSecretBase_00000458(pos, data_DllUSSecretBase_00010F1C, sizeof(Vec3), 13);
            for (i = 0; i < 13; i++) {
                Vec3 t;
                sub_DllUSSecretBase_000004C0(&t, sub_DllUSSecretBase_000003A0(self), 0, ids[i]);
                pos[i] = t;
            }
            sub_DllUSSecretBase_00000480(sub_DllUSSecretBase_000003A0(self), 0, 0x44, &zero);
            for (j = 0; j < 13; j++) {
                sub_DllUSSecretBase_00000480(sub_DllUSSecretBase_000003A0(self), 0, ids[j], &pos[j]);
            }
            Vec3 t2;
            sub_DllUSSecretBase_000004C0(&t2, sub_DllUSSecretBase_000003A0(self), 0, 0x75);
            self->m_A0 = t2;
            sub_DllUSSecretBase_000004C0(&t2, sub_DllUSSecretBase_000003A0(self), 0, 0x76);
            self->m_AC = t2;
            Unk_DllUSSecretBase_9BC4_Rect rect;
            sub_DllUSSecretBase_000004C8(&rect, sub_DllUSSecretBase_000003A0(self), 0, 0x75);
            self->m_B8 = rect;
            self->m_C8 = 1;
        }
        a = self->m_A0.y;
        b = self->m_AC.y;
        c = self->m_B8.m_0;
        d = self->m_B8.m_8;
        bool h0 = arg1 - 7 > 0;
        over = h0 ? arg1 - 7 : 0;
        Unk_DllUSSecretBase_9BC4_Param param;
        sub_DllUSSecretBase_000004D0(&param, data_DllUSSecretBase_000113E8, sizeof(param));
        param.m_0 = self->m_80->m_4;
        param.m_4 = sub_DllUSSecretBase_000004D8(self, 0);
        param.m_18 = arg1 - over;
        param.m_10 = num;
        param.m_1C = (f32)over;
        param.m_20 = a;
        param.m_24 = d - c;
        param.m_28 = a - b;
        param.m_44 = self->m_74;
        param.m_4C = sub_DllUSSecretBase_000004E0(sub_DllUSSecretBase_000003E8());
        param.m_50 = self->m_8C;
        void * made = sub_DllUSSecretBase_000001C8(0xE0, self->m_80->m_4);
        if (made != 0) {
            made = sub_DllUSSecretBase_000004E8(made, &param, 1);
        }
        self->m_98 = made;
        sub_DllUSSecretBase_000004F0(made, 0);
    }
    Unk_DllUSSecretBase_9BC4_Block block;
    block.m_0 = data_DllUSSecretBase_00011400.m_3C;
    block.m_4 = data_DllUSSecretBase_00011400.m_40;
    block.m_C = data_DllUSSecretBase_00011400.m_48;
    block.m_10 = num - 8;
    if (self->m_D0 != 0) {
        sub_DllUSSecretBase_000001B8(sub_DllUSSecretBase_00000540(self->m_D0));
        self->m_D0 = 0;
    }
    self->m_D0 = self->m_CC;
    if (block.m_10 > 0) {
        Unk_DllUSSecretBase_9BC4 * self_in_3 = self;
        p = sub_DllUSSecretBase_000001C8(0x30, self_in_3->m_80->m_4);
        Unk_DllUSSecretBase_9BC4 * self_in = self_in_3;
        if (p != 0) {
            Unk_DllUSSecretBase_9BC4_Owner * v_80 = self_in->m_80;
            p = sub_DllUSSecretBase_00000548(p, v_80->m_4, self_in->m_84, &block, 0, 0, 0);
        }
        self_in_3->m_CC = p;
        sub_DllUSSecretBase_00000550(p, 0);
    } else {
        self->m_CC = 0;
    }
    if (self->m_98 != 0) {
        s32 index;
        index = sub_DllUSSecretBase_00000558(self->m_98);
        if (self->m_DC != 0 && self->m_94 != index) {
            self->m_94 = index;
            sub_DllUSSecretBase_00000478(self->m_98, &block.m_4.m_0, &block.m_4.m_4);
            s32 h2 = block.m_4.m_0;
            Unk_DllUSSecretBase_9BC4 * self_in_2 = self;
            f32 val = (f32)(-h2 * 20 + 80);
            Unk_DllUSSecretBase_9BC4_Vec v(-85.0f, val, 0.0f);
            Call1(sub_DllUSSecretBase_000003A0(self_in_2), &v);
            sub_DllUSSecretBase_000003B8(self_in_2, 0, 0x5A, self_in_2->m_DC[index]);
        }
    }
}
