//@flags: fpreg
//! DllPokeList:0x00002518 sub_DllPokeList_00002518
#include "types.h"
#include "DllPokeList/Unk_DllPokeList_ListParam.h"
#include "DllPokeList/Unk_DllPokeList_Cursor2518.h"
#include "proto/sub_DllPokeList_00000264.h"
extern s32 data_DllPokeList_000111F8;
extern s32 data_DllPokeList_00011230;
extern const Unk_DllPokeList_ListParam data_DllPokeList_000120B0;

typedef Unk_DllPokeList_Cursor2518 Cursor;
typedef Unk_DllPokeList_2518_Page Page;
typedef Unk_DllPokeList_2518_Work Work;
typedef Unk_DllPokeList_2518_Obj Obj;
typedef Unk_DllPokeList_2518_Vec Vec;

extern "C" s32 sub_DllPokeList_000003E4(void *a0, s32 a1);
extern "C" void sub_DllPokeList_000003EC(Obj *o);
extern "C" void sub_DllPokeList_000003F4(void *a0);
extern "C" s32 sub_DllPokeList_000003FC(void *a0);
extern "C" s32 sub_DllPokeList_00000404(void *a0);
extern "C" void sub_DllPokeList_0000040C(void *a0, s32 a1);
extern "C" void sub_DllPokeList_00000414(u32 a0, u32 a1);
extern "C" void sub_DllPokeList_00001DF0(Page *page, s32 slot);
extern "C" void sub_DllPokeList_00001E94(Page *page, s32 slot);
extern "C" void sub_DllPokeList_000088B0(Work *work);
extern "C" void sub_DllPokeList_00008A40(Cursor *m);
extern "C" s32 sub_DllPokeList_00008AB8(void *a0, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllPokeList_00008C88(Cursor *m, Unk_DllPokeList_ListParam *p);

static __forceinline u8 Count(const Page *page)
{
    u8 n = 0;
    u8 i = 0;
    do {
        if (page->m_50[i] < 0) {
            break;
        }
        i++;
        n++;
    } while (i < 6);
    return n;
}

template <class T>
static __forceinline void Reset(Cursor *m, const T *src)
{
    s32 step = 0;
    f32 vx = reinterpret_cast<const Vec *>(src)->x;
    f32 vy = reinterpret_cast<const Vec *>(src)->y;
    Vec v = { vx, vy };
    sub_DllPokeList_00008A40(m);
    m->m_44 = step;
    m->m_3c = v;
}

static __forceinline s32 Step1(Work *work, const s32 zero, const s32 time) {
    s32 id = sub_DllPokeList_000003E4(work->m_14, zero);
            sub_DllPokeList_00008AB8(work, id, time, zero);
    return id;
}
static __forceinline void Step2(Cursor *m, f32 x, Page * &page, const Unk_DllPokeList_2518_Info *info) {
    x = ((const Vec *) (reinterpret_cast<const Vec *>(&data_DllPokeList_000111F8)))->x;
                        f32 y = ((const Vec *) (reinterpret_cast<const Vec *>(&data_DllPokeList_000111F8)))->y;
                        sub_DllPokeList_00008A40(m);
                        m->m_3c.x = x;
                        m->m_3c.y = y;
                        m->m_44 = 0;
                        if (Count(page) == info->m_02) {
                            m->m_1c->m_42 = 6;
                            sub_DllPokeList_00000414(m->m_c, 6);
                        }
}
extern "C" s32 sub_DllPokeList_00002518(Cursor *m)
{
    f32 x;
    switch (m->m_44) {
    case 0:
        {
            Cursor * v_in = m;
            Unk_DllPokeList_ListParam p = data_DllPokeList_000120B0;
            sub_DllPokeList_00008C88(v_in, &p);
            Work *work = v_in->m_24;
            Work * work_self = work;
    const s32 zero = 0;
            const s32 time = 0x1e;
            Obj *o = work_self->m_40->m_28;
            s32 id = Step1(work, zero, time);
            o->vf10(id);
            sub_DllPokeList_000003EC(o);
            v_in->m_44++;
            break;
        }
    case 1:
        {
            sub_DllPokeList_000003F4(m->m_10);
            if (sub_DllPokeList_000003FC(m->m_10) != 0) {
                u8 cmd = sub_DllPokeList_00000404(m->m_10);
                Page *page = m->m_1c;
                u32 i = page->m_42;
                if (i >= 8) {
                    sub_DllPokeList_00000264(0, 0, 0);
                    i = 0;
                }
                u32 kind = page->m_43[i];
                if (kind >= 6) {
                    sub_DllPokeList_00000264(0, 0, 0);
                    kind = 0;
                }
                u8 slot = reinterpret_cast<const u8 (*)[2]>(&data_DllPokeList_00011348)[kind][1];
                u8 n = Count(page);
                const Unk_DllPokeList_2518_Info *info = &page->m_28;
                const Unk_DllPokeList_2518_Info * info_self = info;
    switch (cmd) {
                case 0xe:
                    if (info_self->m_02 <= n) {
                        sub_DllPokeList_0000040C(m->m_24->m_3c->m_e4, 0);
                        Reset(m, &data_DllPokeList_00011230);
                        return 0;
                    } else {
                        sub_DllPokeList_00001DF0(page, slot);
                        sub_DllPokeList_000088B0(m->m_24);
                        sub_DllPokeList_0000040C(m->m_24->m_3c->m_e4, 1);
                        Step2(m, x, page, info);
                    }
                    break;
                case 0x10:
                    m->m_36 = 4;
                    return 1;
                case 0xf:
                    sub_DllPokeList_00001E94(page, slot);
                    sub_DllPokeList_000088B0(m->m_24);
                case 0x11:
                    sub_DllPokeList_0000040C(m->m_24->m_3c->m_e4, 1);
                    Reset(m, &data_DllPokeList_000111F8);
                    break;
                }
            }
            break;
        }
    default:
        sub_DllPokeList_00000264(0, 0, 0);
        return 1;
    }
    return 0;
}
