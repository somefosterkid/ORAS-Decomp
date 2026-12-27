//@flags: fpreg
//! DllSangoZukan:0x00020288 sub_DllSangoZukan_00020288
#include "types.h"
#include "Vec2f.h"
#include "Vec3.h"
#include "DllSangoZukan/Unk_DllSangoZukan_00020288.h"

extern "C" Unk_DllSangoZukan_00020288_Row data_DllSangoZukan_0002C908[];
extern "C" Unk_DllSangoZukan_00020288_Entry *sub_DllSangoZukan_000002E0(void *set, u32 idx);
extern "C" void sub_DllSangoZukan_00000350(void *ui, void *set, u32 id);
extern "C" void sub_DllSangoZukan_00000358(u32 a, u32 b, s32 c, u32 d);
extern "C" void *sub_DllSangoZukan_00000360(void *dev, u32 i);
extern "C" void sub_DllSangoZukan_00000368(void *dev, u32 i);
extern "C" void sub_DllSangoZukan_00000370(void *dev, u32 i);
extern "C" u32 sub_DllSangoZukan_00000378(void *dev, u32 i);
extern "C" u32 sub_DllSangoZukan_00000550(Unk_DllSangoZukan_00020288_Screen *s);
extern "C" void *sub_DllSangoZukan_00000530(void *a, s32 b, void *c);
extern "C" void *sub_DllSangoZukan_00000990(void *t, s32 i);
extern "C" void sub_DllSangoZukan_00000CE0(void *a, s32 b, void *c);
extern "C" void sub_DllSangoZukan_00000A98(void *a, void *b, void *c);
extern "C" u8 sub_DllSangoZukan_00000570(void *p);
extern "C" void sub_DllSangoZukan_00000578(void *screen, void *msg, s32 extra);
extern "C" void sub_DllSangoZukan_00000580(void *screen, Vec3 *pos);
extern "C" void sub_DllSangoZukan_00000588(void *screen, Vec2f *size);
extern "C" u32 sub_DllSangoZukan_00000398(void *p);
extern "C" u32 sub_DllSangoZukan_000003A0(void *p);
extern "C" void sub_DllSangoZukan_00000A10(void *dev, void *pad, u32 touch);
extern "C" u32 sub_DllSangoZukan_000003A8(void *pad, u32 mask, u32 zero);
extern "C" u32 sub_DllSangoZukan_000003B8(void *pad, u32 mask, u32 zero);
extern "C" void sub_DllSangoZukan_000003B0(void *dev, u32 id);
extern "C" void sub_DllSangoZukan_000003D0(void *dev, u32 id, s32 n);
extern "C" u32 sub_DllSangoZukan_000009D0(void *p);
extern "C" void sub_DllSangoZukan_000003E8(void *sound, u32 on);
extern "C" u32 sub_DllSangoZukan_00000CE8(void *obj);
extern "C" void sub_DllSangoZukan_00000CF0(void *obj, void *arg);
extern "C" void sub_DllSangoZukan_00013DBC(Unk_DllSangoZukan_00020288_Obj *o);

static __forceinline bool Ask2(Unk_DllSangoZukan_00020288_Obj *self) {
    if (self->m_6a0 == 0) {
        return true;
    }
    return false;
}

static __forceinline bool Ask1(Unk_DllSangoZukan_00020288_Obj *self) {
    if (Ask2(self)) {
        return true;
    }
    return false;
}

static __forceinline void Part1(void *val_1) { sub_DllSangoZukan_000003B0 ( val_1 , data_DllSangoZukan_0002C908 [ 1 ] . m_00 ) ; sub_DllSangoZukan_00000358 ( 0x60003 , 0 , - 1 , 0 ) ; }
static inline void Part_b_DllSangoZukan_00020288_r(Unk_DllSangoZukan_00020288_Obj * self) {
    int kHeld4 = 4;
    self->m_674.Set(kHeld4, 0);
    self->m_67c = 0;
}
extern "C" void sub_DllSangoZukan_00020288(Unk_DllSangoZukan_00020288_Obj *self)
{
    Unk_DllSangoZukan_00020288_Obj * h5 = self;
    u32 state;
    state = self->m_698->vf8();
    u32 busy = sub_DllSangoZukan_00000550(self->m_698);
    void *pad = sub_DllSangoZukan_00000360(self->m_18->m_00, 1);
    s32 kept = 3;
    sub_DllSangoZukan_00000368(self->m_18->m_00, 1);
    sub_DllSangoZukan_00000370(self->m_18->m_00, 0);
    u32 touch = sub_DllSangoZukan_00000378(h5->m_18->m_00, 0);
    switch (self->m_65c) {
    case 0:
        {
            self->m_6a0 = 0;
            void *view = self->m_18->m_34->m_dc;
            void *name = sub_DllSangoZukan_00000990(self->m_18->m_1c->m_54, 0);
            void *text = sub_DllSangoZukan_00000990(self->m_18->m_1c->m_54, 1);
            sub_DllSangoZukan_00000CE0(view, 0, self->m_18->m_50);
            sub_DllSangoZukan_00000530(self->m_18->m_34->m_d8, 0, text);
            sub_DllSangoZukan_00000A98(view, name, text);
            Unk_DllSangoZukan_00020288_Msg msg;
            msg.m_00 = name;
            msg.m_04 = sub_DllSangoZukan_00000570(self->m_18->m_10->m_00->m_14f68);
            msg.m_05 = 0xb;
            msg.m_06 = 0;
            msg.m_07 = 0;
            msg.m_08 = 0;
            msg.m_0c = -1;
            sub_DllSangoZukan_00000578(self->m_698, &msg, -1);
            Vec3 pos;
            {
                float k0 = 40.0f;
                float k1 = -175.0f;
                float k2 = 0.0f;
                pos.Set(k0, k1, k2);
            }
            sub_DllSangoZukan_00000580(self->m_698, &pos);
            Vec2f size;
            size.x = 320.0f;
            size.y = 60.0f;
            sub_DllSangoZukan_00000588(self->m_698, &size);
            self->m_65c++;
        }
        break;
    case 1:
        if (state != 1 || busy != 0) {
            break;
        }
        sub_DllSangoZukan_000002E0(self->m_38, 0x4b)->m_b7_0 = 1;
        sub_DllSangoZukan_000002E0(self->m_38, 0x4d)->m_b7_0 = 1;
        void *arg0 = self->m_18->m_30->m_20;
        u32 arg2 = data_DllSangoZukan_0002C908[self->m_6a0].m_08;
        sub_DllSangoZukan_00000350(arg0, self->m_38, arg2);
        self->m_65c++;
        return;
    case 2:
        {
            sub_DllSangoZukan_00000A10(self->m_69c, pad, touch);
            switch (sub_DllSangoZukan_00000398(self->m_69c)) {
            case 1:
                switch (sub_DllSangoZukan_000003A0(self->m_69c)) {
                case 1:
                    self->m_6a0 = 0;
                    break;
                case 2:
                    self->m_6a0 = 1;
                    break;
                }
                break;
            case 3:
                switch (sub_DllSangoZukan_000009D0(self->m_69c)) {
                case 1:
                    self->m_6a0 = 0;
                    self->m_65c++;
                    break;
                case 2:
                    self->m_6a0 = 1;
                    self->m_65c++;
                }
                break;
            case 0:
                if (sub_DllSangoZukan_000003B8(pad, 4, 0)) {
                    if (self->m_6a0 != 0 || sub_DllSangoZukan_000003A8(pad, 4, 0)) {
                        s8 h0 = self->m_6a0;
                        self->m_6a0 = (s8)((h0 + 1) % 2);
                        sub_DllSangoZukan_00000358(0x60004, 0, -1, 0);
                    }
                } else if (sub_DllSangoZukan_000003B8(pad, 8, 0)) {
                    if (self->m_6a0 != 1 || sub_DllSangoZukan_000003A8(pad, 8, 0)) {
                        self->m_6a0 = (s8)((self->m_6a0 + 1) % 2);
                        sub_DllSangoZukan_00000358(0x60004, 0, -1, 0);
                    }
                } else if (sub_DllSangoZukan_000003A8(pad, 0x10, 0)) {
                    sub_DllSangoZukan_000003B0(self->m_69c, data_DllSangoZukan_0002C908[self->m_6a0].m_00);
                    sub_DllSangoZukan_00000358(0x60001, 0, -1, 0);
                    for (s32 i = 0; i < 2; i++) {
                        sub_DllSangoZukan_000003D0(self->m_69c, data_DllSangoZukan_0002C908[i].m_00, -1);
                    }
                } else if (sub_DllSangoZukan_000003A8(pad, 0x20, 0)) {
                    self->m_6a0 = 1;
                    Part1(self->m_69c);
                    for (s32 i = 0; i < 2; i++) {
                        sub_DllSangoZukan_000003D0(self->m_69c, data_DllSangoZukan_0002C908[i].m_00, -1);
                    }
                }
                break;
            }
            void * arg1_0 = self->m_18->m_30->m_20;
            u32 arg1_2 = data_DllSangoZukan_0002C908[self->m_6a0].m_08;
            Unk_DllSangoZukan_00020288_Obj * h3 = self;
            sub_DllSangoZukan_00000350(arg1_0, h3->m_38, data_DllSangoZukan_0002C908[h3->m_6a0].m_08);
        }
        break;
    case 3:
        Unk_DllSangoZukan_00020288_Obj * h8 = self;
        {
            Unk_DllSangoZukan_00020288_Obj * h2 = self;
            Unk_DllSangoZukan_00020288_Obj * h4 = h8;
            if (!Ask1(self)) {
                void *obj = self->m_18->m_10->m_14;
                s32 h6 = sub_DllSangoZukan_00000CE8(obj);
                s32 h7 = 5;
                if (h6 != 0) {
                    sub_DllSangoZukan_000002E0(self->m_38, 0x4b)->m_b7_0 = h7 - 1;
                    sub_DllSangoZukan_000002E0(self->m_38, 0x4d)->m_b7_0 = 0;
                    const s32 &k = 0;
                    sub_DllSangoZukan_000003E8(self->m_18->m_30->m_20, k);
                    self->m_698->vfC();
                    sub_DllSangoZukan_00013DBC(self);
                    self->m_65c++;
                    break;
                }
                sub_DllSangoZukan_00000CF0(obj, self->m_18->m_50);
                Unk_DllSangoZukan_00020288_Obj * h1 = self;
                h1->m_684.Set(5, 1);
                Part_b_DllSangoZukan_00020288_r(self);
            } else {
                h2->m_684.Set(5, kept);
                self->m_674.Set(4, 0);
                h4->m_67c = 0;
            }
        }
        break;
    case 4:
        if (state == 1 && busy == 0) {
            self->m_684.Set(5, 1);
            Part_b_DllSangoZukan_00020288_r(self);
        }
        break;
    }
}
