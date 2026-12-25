//! DllPorocCase:0x0000C278 sub_DllPorocCase_0000C278
#include "types.h"
#include "Vec3.h"
#include <new>
#include "HeapNew.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_0001090C.h"
struct Unk_DllBattle_Obj8;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
typedef Unk_DllPorocCase_vtable_0001090C Cursor;
extern "C" s32 sub_DllPorocCase_000001C4(u8 *);
extern "C" s32 sub_DllPorocCase_000001E4(...);
extern "C" s32 sub_DllPorocCase_000001EC(...);
extern "C" s32 sub_DllPorocCase_000004DC(u8 *);
extern "C" s32 sub_DllPorocCase_000005A4(int, s32, int);
extern "C" u8 **sub_DllPorocCase_000005AC(s32, s32, int, int);
extern "C" s32 sub_DllPorocCase_000005B4(s32, s32, u8 **, int, int, int);
extern "C" s32 sub_DllPorocCase_000005BC(s32, s32, int);
extern "C" s32 sub_DllPorocCase_000005C4(s32, s32, int, void *, int, int, Unk_DllPorocCase_PaneSource);
extern "C" s32 sub_DllPorocCase_000005CC(s32, int);
extern "C" s32 sub_DllPorocCase_000005D4(Unk_DllBattle_Obj8* pane, u32 id, f32 v);
extern "C" s32 sub_DllPorocCase_000005DC(Unk_DllBattle_Obj8*, u32, u32);
extern "C" s32 sub_DllPorocCase_000005E4(Unk_DllBattle_Obj8* pane, u32 id, f32 v);
extern "C" u8 *sub_DllPorocCase_000005EC(...);
extern "C" s32 sub_DllPorocCase_000005F4(...);
extern "C" s32 sub_DllPorocCase_000005FC(u8 *, int);
extern "C" s32 sub_DllPorocCase_00000604(u8 *, int);
extern "C" s32 sub_DllPorocCase_00009208(Cursor *, int);
extern "C" void *sub_DllPorocCase_000001AC(u32 size, Unk_main_Heap *heap);
extern s32 data_DllPorocCase_0000F000;
extern s32 data_DllPorocCase_000149CC;
extern s32 data_DllPorocCase_000149E8;
extern s32 data_DllPorocCase_00015084;
static __forceinline s32 Piece1(Cursor *d, Unk_DllPorocCase_PaneSource source) {
    return sub_DllPorocCase_000005C4(d->m_0c, d->m_14.m_0, 1, &data_DllPorocCase_0000F000, 1, 1, source);
}
static __forceinline u8 *MakeEffect(u8 *self, Unk_main_Heap *heap) {
    u8 *obj = (u8 *)sub_DllPorocCase_000001AC(0x18, heap);
    if (obj != 0) {
        obj = sub_DllPorocCase_000005EC(obj, sub_DllPorocCase_000001C4(self));
    }
    return obj;
}
extern "C" void sub_DllPorocCase_0000C278(u8 *arg0, u8 *arg1) {
    if (!(M2C_FIELD(&data_DllPorocCase_000149CC, s32 *, 0x1C) & 1) && (sub_DllPorocCase_000001E4(&data_DllPorocCase_000149E8) != 0)) {
        M2C_FIELD(&data_DllPorocCase_00015084, Vec3 *, 0).Set(0.0f, -290.0f, 0.0f);
        M2C_FIELD(&data_DllPorocCase_00015084, f32 *, 0xC) = 1.0f;
        M2C_FIELD(&data_DllPorocCase_00015084, f32 *, 0x10) = 1.0f;
        M2C_FIELD(&data_DllPorocCase_00015084, Vec3 *, 0x14).Set(0.0f, 0.0f, 0.0f);
        sub_DllPorocCase_000001EC(&data_DllPorocCase_000149E8);
    }
    M2C_FIELD(arg0, Cursor **, 0xA8) = new (M2C_FIELD(arg1, Unk_main_Heap **, 4)) Cursor(sub_DllPorocCase_000001C4(arg0), 0x127, sub_DllPorocCase_000004DC(arg0));
    Cursor *c = M2C_FIELD(arg0, Cursor **, 0xA8);
    s32 heap = M2C_FIELD(arg1, s32 *, 4);
    s32 res = M2C_FIELD(arg1, s32 *, 0x10);
    u8 **reader;
    s32 mem = sub_DllPorocCase_000005A4(0x78, heap, 1);
    if (mem == 0) {
        reader = 0;
    } else {
        reader = sub_DllPorocCase_000005AC(mem, heap, 0x62, 1);
    }
    c->m_14.m_0 = sub_DllPorocCase_000005B4(c->m_0c, res, reader, 0, 1, 0);
    if (reader != 0) {
        M2C_FIELD(*reader, s32 (**)(u8 **), 4)(reader);
    }
    sub_DllPorocCase_000005BC(c->m_0c, c->m_14.m_0, 0x10000);
    s32 anim = c->m_14.m_0;
    Cursor *d = M2C_FIELD(arg0, Cursor **, 0xA8);
    s32 pane = Piece1(d, Unk_DllPorocCase_PaneSource(&data_DllPorocCase_00015084, 1));
    d->m_10 = pane;
    const s32 &zero = 0;
    sub_DllPorocCase_000005CC(pane, zero);
    sub_DllPorocCase_00009208(d, 0);
    Cursor *e = M2C_FIELD(arg0, Cursor **, 0xA8);
    sub_DllPorocCase_000005D4(reinterpret_cast<Unk_DllBattle_Obj8 *>(e->m_10), 0, 1.0f);
    sub_DllPorocCase_000005DC(reinterpret_cast<Unk_DllBattle_Obj8 *>(e->m_10), 0, 1);
    sub_DllPorocCase_000005E4(reinterpret_cast<Unk_DllBattle_Obj8 *>(e->m_10), 0, 0.0f);
    sub_DllPorocCase_00009208(M2C_FIELD(arg0, Cursor **, 0xA8), 1);
    M2C_FIELD(arg0, u8 **, 0xAC) = MakeEffect(arg0, M2C_FIELD(arg1, Unk_main_Heap **, 4));
    sub_DllPorocCase_000005F4(M2C_FIELD(arg0, u8 **, 0xAC), anim, &data_DllPorocCase_00015084, 0);
    sub_DllPorocCase_000005FC(M2C_FIELD(arg0, u8 **, 0xAC), 0);
    sub_DllPorocCase_00000604(M2C_FIELD(arg0, u8 **, 0xAC), 0);
}
