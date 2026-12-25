//@flags: fpreg
//! DllBattle:0x000A0784 sub_DllBattle_000A0784
#include <new>
#include "types.h"
#include "Vec3.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5B4C_000A0784.h"

extern "C" BtlCursorWork data_DllBattle_00104AC8;
extern "C" s32 data_DllBattle_00104AE0;
extern "C" s32 data_DllBattle_00104AE4;
extern "C" BtlCursorXform data_DllBattle_00109268;
extern "C" BtlCursorXform data_DllBattle_0010928C;
extern "C" u8 data_DllBattle_000D8000[];

extern "C" void *sub_DllBattle_000001E8(u32 size, void *heap);
extern "C" u32 sub_DllBattle_000002F0(s32 a0);
extern "C" void *sub_DllBattle_000002F8(void *mem, u32 a1, u32 a2, void *heap, u32 a4, u32 a5);
extern "C" void *sub_DllBattle_00000308(void *mem, void *heap);
extern "C" void sub_DllBattle_000004D0(BtlCursorView *view, u32 id, u32 a2);
extern "C" void sub_DllBattle_000004D8(BtlCursorView *view, u32 id, f32 v);
extern "C" void sub_DllBattle_000004F0(BtlCursorView *view, u32 id, f32 v);
extern "C" BtlCursorPane *sub_DllBattle_00000540(BtlCursorView *view, u32 idx);
extern "C" BtlCursorView *sub_DllBattle_00000548(void *mgr, u32 handle, s32 a2, void *a3, s32 a4, s32 a5, BtlCursorSrc src);
extern "C" void sub_DllBattle_00000550(BtlCursorView *view, s32 a1);
extern "C" void *sub_DllBattle_000007C8(u32 size, void *heap, s32 a2);
extern "C" BtlCursorArc *sub_DllBattle_00000958(void *mem, void *heap, s32 a2, s32 a3);
extern "C" s32 sub_DllBattle_00000B60(s32 *guard);
extern "C" void sub_DllBattle_00000B68(s32 *guard);
extern "C" u32 sub_DllBattle_00000B70(void *mgr, u32 arcId, BtlCursorArc *arc, u32 a, u32 b, u32 c);
extern "C" void sub_DllBattle_00000B78(void *mgr, u32 handle, u32 size);

static __forceinline void InitXform(BtlCursorXform &x, f32 y)
{
    x.pos.Set(0.0f, y, 0.0f);
    x.scaleX = 1.0f;
    x.scaleY = 1.0f;
    x.rot.Set(0.0f, 0.0f, 0.0f);
}

static __forceinline void HidePane(BtlCursorView *view)
{
    if (view != 0) {
        BtlCursorPane *pane = sub_DllBattle_00000540(view, 0);
pane->m_b7 &= 0xFE;
    }
}

static __forceinline void CreateView(Unk_DllBattle_vtable_000E5B4C_000A0784 *cursor, const BtlCursorXform *xform)
{
    cursor->m_c = sub_DllBattle_00000548(cursor->m_8, cursor->m_10, 1, data_DllBattle_000D8000, 1, 1, BtlCursorSrc(xform));
    sub_DllBattle_00000550(cursor->m_c, 1);
    HidePane(cursor->m_c);
}

extern "C" void sub_DllBattle_000A0784(void *heap, u32 arcId, void *mgr, s8 arg3, u8 arg4, void *arg5)
{
    data_DllBattle_00104AC8.m_1 = arg4;
    data_DllBattle_00104AC8.m_4 = arg5;
    if (data_DllBattle_00104AC8.m_4 == 0) {
        void *p = sub_DllBattle_000001E8(0x28, heap);
        if (p != 0) {
            p = sub_DllBattle_000002F8(p, sub_DllBattle_000002F0(8), 0x96, heap, 1, 5);
        }
        data_DllBattle_00104AC8.m_4 = p;
    }
    if (data_DllBattle_00104AC8.m_8 == 0) {
        void *p = sub_DllBattle_000001E8(0x28, heap);
        if (p != 0) {
            void* a_72 = heap;
            p = sub_DllBattle_00000308(p, a_72);
        }
        data_DllBattle_00104AC8.m_8 = p;
    }
    if (data_DllBattle_00104AC8.m_c == 0) {
        if (!(data_DllBattle_00104AC8.m_1c & 1) && sub_DllBattle_00000B60(&data_DllBattle_00104AE4)) {
            {
                f32 y = -1000.0f;
                data_DllBattle_00109268.pos.Set(0.0f, y, 0.0f);
                data_DllBattle_00109268.scaleX = 1.0f;
                data_DllBattle_00109268.scaleY = 1.0f;
                data_DllBattle_00109268.rot.Set(0.0f, 0.0f, 0.0f);
            }
            sub_DllBattle_00000B68(&data_DllBattle_00104AE4);
        }
        if (!(data_DllBattle_00104AC8.m_18 & 1) && sub_DllBattle_00000B60(&data_DllBattle_00104AE0)) {
            {
                f32 y = -290.0f;
                data_DllBattle_0010928C.pos.Set(0.0f, y, 0.0f);
                data_DllBattle_0010928C.scaleX = 1.0f;
                data_DllBattle_0010928C.scaleY = 1.0f;
                data_DllBattle_0010928C.rot.Set(0.0f, 0.0f, 0.0f);
            }
            sub_DllBattle_00000B68(&data_DllBattle_00104AE0);
        }
        Unk_DllBattle_vtable_000E5B4C_000A0784 *cursor = new (sub_DllBattle_000001E8(sizeof(Unk_DllBattle_vtable_000E5B4C_000A0784), heap)) Unk_DllBattle_vtable_000E5B4C_000A0784(mgr);
        data_DllBattle_00104AC8.m_c = cursor;
        
        void *mem = sub_DllBattle_000007C8(0x78, heap, 1);
        BtlCursorArc * arc = (mem == 0) ? 0 : sub_DllBattle_00000958(mem, heap, 5, 1);
        cursor->m_10 = sub_DllBattle_00000B70(cursor->m_8, arcId, arc, 0x12, 1, 0);
        if (arc != 0) {
            arc->vf1();
        }
        sub_DllBattle_00000B78(cursor->m_8, cursor->m_10, 0x10000);
        if (data_DllBattle_00104AC8.m_1) {
            CreateView(data_DllBattle_00104AC8.m_c, &data_DllBattle_0010928C);
        } else {
            CreateView(data_DllBattle_00104AC8.m_c, &data_DllBattle_00109268);
        }
        Unk_DllBattle_vtable_000E5B4C_000A0784 *c = data_DllBattle_00104AC8.m_c;
        sub_DllBattle_000004F0(c->m_c, 0, 2.0f);
        sub_DllBattle_000004D0(c->m_c, 0, 1);
        sub_DllBattle_000004D8(c->m_c, 0, 0.0f);
        HidePane(data_DllBattle_00104AC8.m_c->m_c);
        data_DllBattle_00104AC8.m_0 = arg3;
    }
}
