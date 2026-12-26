//@flags: fpreg
//! 0x003CAC90 sub_main_003CAC90
#include "types.h"
#include "Vec3.h"
#include "Unk_Rec56_0019C2C8.h"
#include "main/Unk_sub_main_003CAC90.h"

extern "C" void sub_main_0019C2C8(Unk_Rec56_0019C2C8 *rec, s32 a, Unk_003CAC90_Scene *scene);
extern "C" void sub_main_0019C2D0(Unk_Rec56_0019C2C8 *rec, Unk_003CAC90_Frame *frame, u32 n);
extern "C" void sub_main_0019C2D8(Unk_Rec56_0019C2C8 *rec, Vec3 *out);
extern "C" void sub_main_003D223C(const Unk_003CAC90_Elem *src, Unk_003CAC90_Pos *out, const Unk_003CAC90_Elem *src2);
extern "C" void sub_main_0012C4B8(Unk_003CAC90_Frame *frame, const Vec3 *pos);

static __forceinline void CopyElem(Unk_003CAC90_Elem &d, Unk_003CAC90_Elem s)
{
    f32 a = s.m_raw[0];
    f32 b = s.m_raw[1];
    f32 c = s.m_raw[2];
    f32 e = s.m_raw[3];
    f32 f = s.m_raw[4];
    f32 g = s.m_raw[5];
    d.m_raw[0] = a;
    d.m_raw[1] = b;
    d.m_raw[2] = c;
    d.m_raw[3] = e;
    d.m_raw[4] = f;
    d.m_raw[5] = g;
}

static __forceinline bool GetElem(const Unk_003CAC90_List *list, s32 i, Unk_003CAC90_Elem &out)
{
    if (i < list->m_8) {
        CopyElem(out, list->m_18[i]);
        return true;
    }
    return false;
}

static __forceinline u32 Center(u16 size, u16 pos)
{
    u16 a = pos * 18;
    return a + (((u16) (size * 18)) >> 1);
}

static __forceinline void InitFrame(Unk_003CAC90_Frame &frame)
{
    frame.m_0 = 1;
    frame.m_pos.m_0 = -1;
    frame.m_pos.m_4 = 9;
    frame.m_pos.m_C = frame.m_pos.m_8 = 0.0f;
    frame.m_pos.m_C = 0.0f;
    frame.m_14 = Vec3Init(1.0f, 1.0f, 1.0f);
    frame.m_20 = Vec3Init(1.0f, 1.0f, 1.0f);
}

static __forceinline void Call1(const Unk_003CAC90_Elem * a0, Unk_003CAC90_Pos * a1, const Unk_003CAC90_Elem * const &a2) { sub_main_003D223C(a0, a1, a2); }
extern "C" s32 sub_main_003CAC90(Unk_003CAC90_Owner *owner, Unk_003CAC90_Context *context, Vec3 *dst)
{
    {
        const Unk_003CAC90_List *list = owner->m_1C;
        Unk_Rec56_0019C2C8 rec;
        const Unk_003CAC90_List * h0_1 = list;
        const Unk_003CAC90_List * list_in = h0_1;
        u32 n = list->m_8;
        Unk_003CAC90_Context * context_in = context;
        sub_main_0019C2C8(&rec, context_in->m_10C->m_7C, context_in->m_10C);
        for (u32 i = 0; i < n; i++) {
            Unk_003CAC90_Elem elem;
            if (GetElem(list_in, i, elem) && elem.m_data.m_0 == 0x2A71) {
                Unk_003CAC90_Frame frame;
                if (elem.m_data.m_8 == 0) {
                    Vec3 v;
                    v.x = Center(elem.m_data.m_10, elem.m_data.m_C);
                    v.y = elem.m_data.m_14;
                    v.z = Center(elem.m_data.m_12, elem.m_data.m_E);
                    Unk_003CAC90_Frame *frame_at = &frame;
                    sub_main_0012C4B8(frame_at, &v);
                } else {
                    Unk_003CAC90_Pos pos;
                    Call1(&elem, &pos, &elem);
                    InitFrame(frame);
                    frame.m_pos = pos;
                }
                sub_main_0019C2D0(&rec, &frame, 1);
                __align(8) Vec3 out;
                sub_main_0019C2D8(&rec, &out);
                *dst = out;
                return 1;
            }
        }
    }
    s32 h0_0 = 0;
    return h0_0;
}
