//! DllSangoZukan:0x00020288 sub_DllSangoZukan_00020288
#include "types.h"
#include "Vec2f.h"
#include "Vec3.h"
#include "main/Vec2f.h"
#include "DllSangoZukan/Unk_DllSangoZukan_00020288.h"

typedef Unk_DllSangoZukan_00020288_Obj Obj;

extern "C" Unk_DllSangoZukan_00020288_Row data_DllSangoZukan_0002C908[];
extern "C" Unk_DllSangoZukan_00020288_Entry *sub_DllSangoZukan_000002E0(void *set, u32 idx);
extern "C" void sub_DllSangoZukan_00000350(void *ui, void *set, u32 id);
extern "C" void sub_DllSangoZukan_00000358(u32 a, u32 b, s32 c, u32 d);
extern "C" void *sub_DllSangoZukan_00000360(void *dev, u32 i);
extern "C" void sub_DllSangoZukan_00000368(void *dev, u32 i);
extern "C" void sub_DllSangoZukan_00000370(void *dev, u32 i);
extern "C" u32 sub_DllSangoZukan_00000378(void *dev, u32 i);
extern "C" s32 sub_DllSangoZukan_00000398(void *p);
extern "C" s32 sub_DllSangoZukan_000003A0(void *p);
extern "C" s32 sub_DllSangoZukan_000003A8(void *pad, u32 mask, u32 index);
extern "C" void sub_DllSangoZukan_000003B0(void *p, u32 id);
extern "C" s32 sub_DllSangoZukan_000003B8(void *pad, u32 mask, u32 index);
extern "C" void sub_DllSangoZukan_000003D0(void *p, u32 id, s32 c);
extern "C" void sub_DllSangoZukan_000003E8(void *ui, s32 a);
extern "C" void sub_DllSangoZukan_00000530(void *view, u32 a, void *text);
extern "C" u32 sub_DllSangoZukan_00000550(Unk_DllSangoZukan_00020288_Screen *s);
extern "C" u32 sub_DllSangoZukan_00000570(u8 *record);
extern "C" void sub_DllSangoZukan_00000578(Unk_DllSangoZukan_00020288_Screen *s, Unk_DllSangoZukan_00020288_Msg *msg);
extern "C" void sub_DllSangoZukan_00000580(Unk_DllSangoZukan_00020288_Screen *s, Vec3 *v);
extern "C" void sub_DllSangoZukan_00000588(Unk_DllSangoZukan_00020288_Screen *s, Vec2f *v);
extern "C" void *sub_DllSangoZukan_00000990(void *texts, u32 i);
extern "C" s32 sub_DllSangoZukan_000009D0(void *p);
extern "C" void sub_DllSangoZukan_00000A10(void *p, void *pad, u32 a);
extern "C" void sub_DllSangoZukan_00000A98(void *view, void *a, void *b);
extern "C" void sub_DllSangoZukan_00000CE0(void *view, u32 a, void *b);
extern "C" s32 sub_DllSangoZukan_00000CE8(void *p);
extern "C" void sub_DllSangoZukan_00000CF0(void *p, void *a);
extern "C" void sub_DllSangoZukan_00013DBC(Obj *self);

static __forceinline void Call1(void * const &a0, void * const &a1, const u32 &a2) { sub_DllSangoZukan_00000350(a0, a1, a2); }
static __forceinline bool Ask1(u32 state, u32 busy) {
    if (state == 1 && busy == 0) {
        return true;
    }
    return false;
}

extern "C" void sub_DllSangoZukan_00020288(Obj *self)
{
    u32 state = self->m_698->vf8();
    u32 busy = sub_DllSangoZukan_00000550(self->m_698);
    void *pad = sub_DllSangoZukan_00000360(self->m_18->m_00, 1);
    sub_DllSangoZukan_00000368(self->m_18->m_00, 1);
    sub_DllSangoZukan_00000370(self->m_18->m_00, 0);
    u32 touch = sub_DllSangoZukan_00000378(self->m_18->m_00, 0);
    Obj * self_in = self;
    s32 &step = self_in->m_65c;
    switch (step) {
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
            sub_DllSangoZukan_00000578(self->m_698, &msg);
            Vec3 pos;
            pos.x = 40.0f;
            pos.y = -175.0f;
            pos.z = 0.0f;
            sub_DllSangoZukan_00000580(self->m_698, &pos);
            Vec2f size;
            size.x = 320.0f;
            size.y = 60.0f;
            sub_DllSangoZukan_00000588(self->m_698, &size);
            step++;
            break;
        }
    case 1:
        if (Ask1(state, busy)) {
            sub_DllSangoZukan_000002E0(self->m_38, 0x4b)->m_b7_0 = 1;
            sub_DllSangoZukan_000002E0(self->m_38, 0x4d)->m_b7_0 = 1;
            void * arg1_0 = self->m_18->m_30->m_20;
            u32 arg1_2 = data_DllSangoZukan_0002C908[self->m_6a0].m_08;
            sub_DllSangoZukan_00000350(arg1_0, self->m_38, arg1_2);
            step++;
        }
        break;
    case 2:
        u32 touch_in = touch;
        sub_DllSangoZukan_00000A10(self->m_69c, pad, touch_in);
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
                step++;
                break;
            case 2:
                self->m_6a0 = 1;
                step++;
                break;
            }
            break;
        case 0:
            if (sub_DllSangoZukan_000003B8(pad, 4, 0)) {
                if (self->m_6a0 != 0 || sub_DllSangoZukan_000003A8(pad, 4, 0)) {
                    self->m_6a0 = (self->m_6a0 + 1) % 2;
                    sub_DllSangoZukan_00000358(0x60004, 0, -1, 0);
                }
            } else if (sub_DllSangoZukan_000003B8(pad, 8, 0)) {
                if (self->m_6a0 != 1 || sub_DllSangoZukan_000003A8(pad, 8, 0)) {
                    self->m_6a0 = (self->m_6a0 + 1) % 2;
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
                sub_DllSangoZukan_000003B0(self->m_69c, data_DllSangoZukan_0002C908[1].m_00);
                sub_DllSangoZukan_00000358(0x60003, 0, -1, 0);
                for (s32 i = 0; i < 2; i++) {
                    sub_DllSangoZukan_000003D0(self->m_69c, data_DllSangoZukan_0002C908[i].m_00, -1);
                }
            }
            break;
        }
        Call1(self->m_18->m_30->m_20, self->m_38, data_DllSangoZukan_0002C908[self->m_6a0].m_08);
        break;
    case 3:
        {
            void *obj;
            if (self->m_6a0 != 0) {
                obj = self->m_18->m_10->m_14;
                if (sub_DllSangoZukan_00000CE8(obj)) {
                    sub_DllSangoZukan_000002E0(self->m_38, 0x4b)->m_b7_0 = 0;
                    sub_DllSangoZukan_000002E0(self->m_38, 0x4d)->m_b7_0 = 0;
                    sub_DllSangoZukan_000003E8(self->m_18->m_30->m_20, 0);
                    self->m_698->vfC();
                    sub_DllSangoZukan_00013DBC(self);
                    step++;
                    break;
                }
            } else {
                {
                    s32 val = 3;
                    self->m_684.Set(5, val);
                }
                self->m_674.Set(4, 0);
                self->m_67c = 0;
                break;
            }
            sub_DllSangoZukan_00000CF0(obj, self->m_18->m_50);
            self->m_684.Set(5, 1);
            self->m_674.Set(4, 0);
            self->m_67c = 0;
            break;
        }
    case 4:
        if (state == 1 && busy == 0) {
            self->m_684.Set(5, 1);
            self->m_674.Set(4, 0);
            self->m_67c = 0;
        }
        break;
    }
}
