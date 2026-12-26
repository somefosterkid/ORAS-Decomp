//@flags: fpreg
//! DllStartMenu:0x000004F8 sub_DllStartMenu_000004F8
#include "types.h"
#include "MathTypes.h"
#include "DllStartMenu/Unk_sub_DllStartMenu_000004F8.h"

typedef Unk_sub_DllStartMenu_000004F8_Arg0 Self;
typedef Unk_sub_DllStartMenu_000004F8_Obj Obj;
typedef Unk_sub_DllStartMenu_000004F8_Heaps Heaps;
typedef Unk_sub_DllStartMenu_000004F8_Item Item;
typedef Unk_sub_DllStartMenu_000004F8_Text Text;

extern "C" void sub_DllStartMenu_00000180(Obj *, s32);
extern "C" void sub_DllStartMenu_00000198(s32, Vec4 *);
extern "C" void sub_DllStartMenu_000001A0(Heaps *, u32, u32, u32, u32);
extern "C" void *sub_DllStartMenu_000001A8(u32, void *);
extern "C" void sub_DllStartMenu_000001B0(void *, s32, s32, s32);
extern "C" void *sub_DllStartMenu_000001B8(void *, void *, void *, s32, s32, s32);
extern "C" s32 sub_DllStartMenu_000001C0(void *);
extern "C" s32 sub_DllStartMenu_000001C8(void *);
extern "C" void *sub_DllStartMenu_000001D0(void *, void *, void *, void *, void *, Item *, s32 *, s32, s32);
extern "C" void *sub_DllStartMenu_000001D8(void *, s32);
extern "C" s32 sub_DllStartMenu_000001E0(void *, s32);
extern "C" void sub_DllStartMenu_000001E8(void *, Text *);
extern "C" void sub_DllStartMenu_000001F0(s32, s32);
extern "C" void sub_DllStartMenu_000001F8(void *);
extern "C" s32 sub_DllStartMenu_00000200(void *, void *);
extern "C" void sub_DllStartMenu_0000117C(Obj *, s32);
extern "C" void sub_DllStartMenu_00001214(Obj *, void *, s32, void *, s32, s32, s32, s32);
extern "C" Obj *sub_DllStartMenu_00001668(void *, Heaps *, u32, s32);

static __forceinline s32 Finish(Self *self, s32 result)
{
    self->m_14 = 0;
    sub_DllStartMenu_000001F0(2, 8);
    self->m_10 = result;
    return 2;
}
static __forceinline void SetColor(Vec4 &v, f32 x, f32 y, f32 z, f32 w)
{
    v.x = x;
    v.y = y;
    v.z = z;
    v.w = w;
}
static __forceinline Obj *MakeObj(Self *self)
{
    void *mem = sub_DllStartMenu_000001A8(sizeof(Obj), self->m_1c.m_4);
    if (mem != 0) {
        return sub_DllStartMenu_00001668(mem, &self->m_1c, self->m_3c, self->m_55);
    }
    return 0;
}
static __forceinline void *MakeWork(void *src, Self *self)
{
    void *mem = sub_DllStartMenu_000001A8(0x10, self->m_1c.m_4);
    if (mem != 0) {
        mem = sub_DllStartMenu_000001B8(mem, src, self->m_1c.m_4, 1, 1, 0);
    }
    return mem;
}
static __forceinline void Step1(Self *self) { if ( * self -> m_4 == 1 ) { sub_DllStartMenu_0000117C ( self -> m_18 , 2 ) ; } else { sub_DllStartMenu_0000117C ( self -> m_18 , 0 ) ; sub_DllStartMenu_00001214 ( self -> m_18 , self -> m_1c . m_4 , self -> m_50 , self -> m_40 , self -> m_4c , self -> m_48 , self -> m_44 , self -> m_54 ) ; sub_DllStartMenu_000001B0 ( self -> m_18 -> m_5c , 0 , 0x3C , self -> m_55 ) ; } self -> m_18 -> m_a4 = self ; sub_DllStartMenu_00000180 ( self -> m_18 , 0 ) ; }
extern "C" s32 sub_DllStartMenu_000004F8(Self *self) {
    Obj *obj;
    void *info;
    s32 count;
    Obj *target;
    switch (self->m_14) {
    case 0:
        {
            {
                Vec4 color;
                SetColor(color, 0.0f, 0.0f, 0.0f, 1.0f);
                sub_DllStartMenu_00000198(2, &color);
            }
            sub_DllStartMenu_000001A0(&self->m_1c, 0xD5, 0x100000, 0xD6, 0x100000);
            self->m_18 = MakeObj(self);
            Step1(self);
            if (*self->m_4 == 1) {
                self->m_14 = 0;
                return Finish(self, 6);
            }
            obj = self->m_18;
            obj->m_b0 = MakeWork(self->m_5c, self);
            info = self->m_40;
            target = self->m_18;
            count = 0;
            Item item;
            item.m_0 = !(sub_DllStartMenu_000001C0(info)) ? 0x25 : 0x26;
            item.m_4 = sub_DllStartMenu_000001C8(info);
            count = 1;
            target->m_b4 = sub_DllStartMenu_000001D0(target->m_b0, self->m_1c.m_4, self->m_1c.m_8, self->m_1c.m_4, self->m_1c.m_8, &item, &count, 0, 0);
            Text text;
            text.m_4 = sub_DllStartMenu_000001E0(sub_DllStartMenu_000001D8(target->m_5c, 0), 0x4E);
            sub_DllStartMenu_000001E8(target->m_b4, &text);
            self->m_14++;
            break;
        }
    case 1:
        {
            obj = self->m_18;
            sub_DllStartMenu_000001F8(obj->m_b0);
            if (sub_DllStartMenu_00000200(obj->m_b0, obj->m_b4) == 1) {
                return Finish(self, 3);
            }
            break;
        }
    }
    return 0;
}
