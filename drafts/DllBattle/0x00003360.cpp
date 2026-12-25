//@flags: fpreg
//! DllBattle:0x00003360 sub_DllBattle_00003360
#include "types.h"
#include "DllBattle/Unk_DllBattle_CaptureViewerSetup.h"
#include "DllBattle/Unk_DllBattle_00003360.h"

extern const u8 data_DllBattle_000E0B70[];
extern const u8 data_DllBattle_000E0B84[];
extern "C" void sub_DllBattle_000002D0(s32 a, f32 *p);
static __forceinline void Piece1(Unk_CaptureViewerArgs args) { sub_DllBattle_000002C0(args.m_heap, args); }
extern "C" void sub_DllBattle_00003360(Unk_CaptureViewer *self, Unk_CaptureViewerArgs args) {
    Unk_00003360_Obj *self_t = (Unk_00003360_Obj *)self;
    s32 i;
    void *mem;
    Piece1(args);
    sub_DllBattle_000002C8(&self->m_ccc);
    self->m_state.Reset();
    sub_DllBattle_000002D0(1, &self->m_cf8);
    for (i = 0; i < 2; i++) {
        mem = _ZnwjP13Unk_main_Heap(0x1C, args.m_heap);
        if (mem != 0) {
            mem = sub_DllBattle_000CF60C(mem);
        }
        self->m_cb8[i] = static_cast<Unk_DllBattle_Stack6 *>(mem);
    }
    Unk_DllBattle_PokeSpec spec0;
    spec0.SetPair(-1, 1);
    spec0.m_species = 0x107;
    spec0.m_level = 7;
    spec0.m_key.m_rand = 0;
    Unk_DllBattle_PokeSpec spec1;
    const s32 &k_2 = -1;
    spec1.SetPair(k_2, 0);
    spec1.m_key.m_rand = 0;
    spec1.m_species = 0x118;
    spec1.m_level = 5;
    {
        mem = _ZnwjP13Unk_main_Heap(0x10, args.m_heap);
        Unk_main_vtable_005DE89C *obj = static_cast<Unk_main_vtable_005DE89C *>(mem);
        if (mem != 0) {
            obj = sub_DllBattle_000002D8(mem, args.m_heap, &spec0);
        }
        self->m_cb0 = obj;
    }
    {
        mem = _ZnwjP13Unk_main_Heap(0x10, args.m_heap);
        Unk_main_vtable_005DE89C *obj = static_cast<Unk_main_vtable_005DE89C *>(mem);
        if (mem != 0) {
            obj = sub_DllBattle_000002D8(mem, args.m_heap, &spec1);
        }
        self->m_cb4 = obj;
    }
    sub_DllBattle_000002E0(self->m_cb0, 1);
    sub_DllBattle_000002E0(self->m_cb4, 0);
    sub_DllBattle_000002E8(self->m_cb0, 0, 0x21);
    sub_DllBattle_000002E8(self->m_cb0, 1, 0x2D);
    sub_DllBattle_000002E8(self->m_cb0, 2, 0x27);
    sub_DllBattle_000002E8(self->m_cb0, 3, 0x1C);
    {
        mem = _ZnwjP13Unk_main_Heap(0x214, args.m_heap);
        Unk_CaptureViewer_Sprite *obj = static_cast<Unk_CaptureViewer_Sprite *>(mem);
        if (mem != 0) {
            obj = sub_DllBattle_0007C76C(mem, self->m_cb0, 0, 0);
        }
        self->m_cc0 = obj;
    }
    {
        mem = _ZnwjP13Unk_main_Heap(0x214, args.m_heap);
        Unk_CaptureViewer_Sprite *obj = static_cast<Unk_CaptureViewer_Sprite *>(mem);
        if (mem != 0) {
            obj = sub_DllBattle_0007C76C(mem, self->m_cb4, 1, 0);
        }
        self->m_cc4 = obj;
    }
    sub_DllBattle_0007C730(self->m_cb8[0], self->m_cc0);
    sub_DllBattle_0007C730(self->m_cb8[1], self->m_cc4);
    self_t->m_CC8 = 0;
    {
        mem = _ZnwjP13Unk_main_Heap(0x28, args.m_heap);
        Unk_CaptureViewer_Msg *obj = static_cast<Unk_CaptureViewer_Msg *>(mem);
        if (mem != 0) {
            s32 kept = -1;
            obj = sub_DllBattle_000002F8(mem, sub_DllBattle_000002F0(8), 0x91, args.m_heap, 0, kept);
        }
        self->m_ef8 = obj;
    }
    {
        mem = _ZnwjP13Unk_main_Heap(0x28, args.m_heap);
        Unk_CaptureViewer_Msg *obj = static_cast<Unk_CaptureViewer_Msg *>(mem);
        if (mem != 0) {
            obj = sub_DllBattle_000002F8(mem, sub_DllBattle_000002F0(8), 0x93, args.m_heap, 0, -1);
        }
        self->m_ef0 = obj;
    }
    {
        mem = _ZnwjP13Unk_main_Heap(0x28, args.m_heap);
        Unk_CaptureViewer_Msg *obj = static_cast<Unk_CaptureViewer_Msg *>(mem);
        if (mem != 0) {
            obj = sub_DllBattle_000002F8(mem, sub_DllBattle_000002F0(8), 0x95, args.m_heap, 0, 5);
        }
        self->m_ef4 = obj;
    }
    {
        mem = _ZnwjP13Unk_main_Heap(0x28, args.m_heap);
        Unk_CaptureViewer_Msg *obj = static_cast<Unk_CaptureViewer_Msg *>(mem);
        if (mem != 0) {
            obj = sub_DllBattle_000002F8(mem, sub_DllBattle_000002F0(8), 0x94, args.m_heap, 0, -1);
        }
        self->m_efc = obj;
    }
    {
        mem = _ZnwjP13Unk_main_Heap(0x28, args.m_heap);
        Unk_CaptureViewer_Msg *obj = static_cast<Unk_CaptureViewer_Msg *>(mem);
        if (mem != 0) {
            obj = sub_DllBattle_000002F8(mem, sub_DllBattle_000002F0(8), 0x92, args.m_heap, 0, 5);
        }
        self->m_f00 = obj;
    }
    {
        mem = _ZnwjP13Unk_main_Heap(0x10, args.m_heap);
        Unk_CaptureViewer_List *obj = static_cast<Unk_CaptureViewer_List *>(mem);
        if (mem != 0) {
            obj = sub_DllBattle_00000300(mem, 0x80, args.m_heap);
        }
        self->m_f04 = obj;
    }
    {
        mem = _ZnwjP13Unk_main_Heap(0x10, args.m_heap);
        Unk_CaptureViewer_List *obj = static_cast<Unk_CaptureViewer_List *>(mem);
        if (mem != 0) {
            obj = sub_DllBattle_00000300(mem, 0x80, args.m_heap);
        }
        self->m_f08 = obj;
    }
    {
        mem = _ZnwjP13Unk_main_Heap(0x28, args.m_heap);
        Unk_CaptureViewer_Win *obj = static_cast<Unk_CaptureViewer_Win *>(mem);
        if (mem != 0) {
            obj = sub_DllBattle_00000308(mem, args.m_heap);
        }
        self->m_f0c = obj;
    }
    {
        mem = _ZnwjP13Unk_main_Heap(0xBAC, args.m_heap);
        Unk_CaptureViewer_Obj *obj = static_cast<Unk_CaptureViewer_Obj *>(mem);
        if (mem != 0) {
            obj = sub_DllBattle_00000310(mem);
        }
        self->m_ee8 = obj;
    }
    self->m_ee8->vf5(args.m_heap);
    sub_DllBattle_00000318(self->m_ee8, 4, 0xF, args.m_heap);
    {
        mem = _ZnwjP13Unk_main_Heap(0x40, args.m_heap);
        self->m_eec = mem ? sub_DllBattle_00000320(mem, self->m_cac) : 0;
    }
    sub_DllBattle_00000328(self->m_eec, self->m_cac, 0x80, 0xA);
    sub_DllBattle_00000330(self->m_eec, self->m_cac, 0, 0, 0);
    sub_DllBattle_00000338(self->m_eec, data_DllBattle_000E0B70, 1, 1, self->m_cac, 1, 0x10000);
    sub_DllBattle_00000340(self->m_eec, data_DllBattle_000E0B84, 0, 1, 0, 0);
    sub_DllBattle_00000348(self->m_eec, 0, 0, 0);
    f_DllBattle_0002B170(&self->m_f10);
    sub_DllBattle_00037CE8(self, args);
    u8 *work = &reinterpret_cast<Unk_CaptureViewer_Root *>(sub_DllBattle_00000190())->m_1c->m_0->m_13648;
    sub_DllBattle_00000350(reinterpret_cast<Unk_CaptureViewer_Root *>(sub_DllBattle_00000190())->m_1c->m_1f0, 0x107, work);
    sub_DllBattle_00000350(reinterpret_cast<Unk_CaptureViewer_Root *>(sub_DllBattle_00000190())->m_1c->m_1f0, 0x118, work);
    sub_DllBattle_00000260(work, self->m_cb0, 0);
    sub_DllBattle_00000260(work, self->m_cb4, 0);
    sub_DllBattle_00000358(work, 0x107);
    sub_DllBattle_00000358(work, 0x118);
}
