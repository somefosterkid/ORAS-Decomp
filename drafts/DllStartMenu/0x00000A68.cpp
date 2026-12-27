//@flags: fpreg
//! DllStartMenu:0x00000A68 sub_DllStartMenu_00000A68
#include "types.h"
#include "DllStartMenu/Unk_DllStartMenu_vtable_000021F4.h"
extern "C" u8 data_DllStartMenu_00002000[];
extern "C" s32 data_DllStartMenu_00002008[];
extern "C" void sub_DllStartMenu_00000180(Unk_DllStartMenu_vtable_000021F4_Poly *, int);
extern "C" void *sub_DllStartMenu_000001A8(u32, Unk_main_Heap *);
extern "C" void sub_DllStartMenu_000001B0(Unk_main_vtable_005DCC80_Target *, int, int, int);
extern "C" void sub_DllStartMenu_00000240(Unk_main_vtable_005DCC80_Target *, u32, int, const u8 *, Unk_main_vtable_005DD490 *, int);
extern "C" Unk_DllStartMenu_vtable_000021F4_Pane *sub_DllStartMenu_00000248(Unk_main_vtable_005DCC80_Target *);
extern "C" void sub_DllStartMenu_00000250(Unk_DllStartMenu_vtable_000021F4_Pane *, int, int);
extern "C" s32 sub_DllStartMenu_00000258(Unk_main_vtable_005DCC80_Target *, int);
extern "C" void sub_DllStartMenu_00000260(Unk_main_vtable_005DCC80_Target *, s32, s32);
extern "C" void sub_DllStartMenu_00000268(Unk_main_vtable_005DCC80_Target *, s32);
extern "C" void sub_DllStartMenu_00000270(Unk_main_vtable_005DCC80_Target *, int, int);
extern "C" s32 sub_DllStartMenu_00000278(Unk_main_vtable_005DCC80_Target *);
extern "C" s32 sub_DllStartMenu_00000280(Unk_DllStartMenu_vtable_000021F4_Poly *, int);
extern "C" s32 sub_DllStartMenu_00000288(Unk_DllStartMenu_vtable_000021F4_Poly *);
extern "C" s32 sub_DllStartMenu_00000290(Unk_DllStartMenu_vtable_000021F4_Poly *);
extern "C" void *sub_DllStartMenu_00000298(void *, Unk_main_Heap *, Unk_main_Heap *, u32, s32, s32, s32, int, int, int, int, int, int, int);
extern "C" void sub_DllStartMenu_000002A0(void *, int);
extern "C" s32 sub_DllStartMenu_000002A8(void *);
extern "C" void *sub_DllStartMenu_000002B0(void *);
extern "C" s32 sub_DllStartMenu_000002C0(int);
extern "C" void sub_DllStartMenu_000002C8(void *, s32);
extern "C" void sub_DllStartMenu_000002D0(Unk_main_vtable_005DCC80_Target *);
extern "C" s32 sub_DllStartMenu_000002D8(void *, u8 *);
extern "C" void sub_DllStartMenu_000002E0(int, int, int);
extern "C" void sub_DllStartMenu_000002E8();

static __forceinline void ShowSecond(Unk_DllStartMenu_vtable_000021F4_Poly *poly, const s32 &msg) {
    s32 id = sub_DllStartMenu_00000258(poly->m_5c, 1);
    sub_DllStartMenu_00000260(poly->m_5c, id, msg);
    sub_DllStartMenu_00000268(poly->m_5c, id);
    sub_DllStartMenu_00000270(poly->m_5c, 1, 0);
    sub_DllStartMenu_000001B0(poly->m_5c, 0, 0x6A, 1);
}

static __forceinline void ShowMessage(Unk_DllStartMenu_vtable_000021F4_Poly *poly, const s32 &msg, u8 flag) {
    s32 id = sub_DllStartMenu_00000258(poly->m_5c, 1);
    sub_DllStartMenu_00000260(poly->m_5c, id, msg);
    sub_DllStartMenu_00000268(poly->m_5c, id);
    sub_DllStartMenu_00000270(poly->m_5c, 1, 0);
    sub_DllStartMenu_000001B0(poly->m_5c, 0, 0x6A, flag);
}

static __forceinline void *CreateWindow(Unk_DllStartMenu_vtable_000021F4 *self) {
    void *result;
    s32 b;
    void *window = sub_DllStartMenu_000001A8(0xC, self->m_heap.field_4);
    result = window;
    if (window != 0) {
        s32 a = sub_DllStartMenu_00000280(self->m_18, 0);
        s32 a_in = a;
        void * window_in = window;
        b = sub_DllStartMenu_00000288(self->m_18);
        result = sub_DllStartMenu_00000298(window_in, self->m_heap.field_4, self->m_heap.field_8, self->m_58, sub_DllStartMenu_00000290(self->m_18), b, a_in, 0, 0, 0xA0, -0x3C, 0, 0, 0);
    }
    return result;
}

static __forceinline void DeleteWindow(void *window) {
    if (window != 0) {
        operator delete(sub_DllStartMenu_000002B0(window));
    }
}

extern "C" s32 sub_DllStartMenu_00000A68(Unk_DllStartMenu_vtable_000021F4 *self) {
    Unk_DllStartMenu_vtable_000021F4_Poly *poly;
    Unk_DllStartMenu_vtable_000021F4_Pane *pane;
    u8 flag;
    s32 one;
    switch (self->m_14) {
    case 0:
        {
            poly = self->m_18;
            const int &one = 1;
            u32 v_58 = self->m_58;
            sub_DllStartMenu_00000240(poly->m_5c, v_58, 0, data_DllStartMenu_00002000, &self->m_heap, one);
            pane = sub_DllStartMenu_00000248(poly->m_5c);
            sub_DllStartMenu_00000250(pane, 0, 1);
            pane->m_dd = 0;
            ShowMessage(self->m_18, data_DllStartMenu_00002008[0], one);
            self->m_14++;
            break;
        }
    case 1:
        if (sub_DllStartMenu_00000278(self->m_18->m_5c) != 0) {
            break;
        }
        self->m_60 = CreateWindow(self);
        sub_DllStartMenu_000002A0(self->m_60, 1);
        self->m_14++;
    case 2:
        switch (sub_DllStartMenu_000002A8(self->m_60)) {
        case 0:
            DeleteWindow(self->m_60);
            self->m_60 = 0;
            ShowSecond(self->m_18, data_DllStartMenu_00002008[1]);
            self->m_14++;
            break;
        case 1:
            DeleteWindow(self->m_60);
            self->m_14 = 5;
            self->m_60 = 0;
            break;
        }
        break;
    case 3:
        if (sub_DllStartMenu_00000278(self->m_18->m_5c) != 0) {
            break;
        }
        self->m_60 = CreateWindow(self);
        sub_DllStartMenu_000002A0(self->m_60, 1);
        self->m_14++;
    case 4:
        switch (sub_DllStartMenu_000002A8(self->m_60)) {
        case 0:
            DeleteWindow(self->m_60);
            self->m_60 = 0;
            sub_DllStartMenu_000002C8(self->m_3c, sub_DllStartMenu_000002C0(0x16));
            self->m_14 = 6;
            break;
        case 1:
            DeleteWindow(self->m_60);
            self->m_14 = 5;
            self->m_60 = 0;
            break;
        }
        break;
    case 5:
        sub_DllStartMenu_000002D0(self->m_18->m_5c);
        sub_DllStartMenu_00000180(self->m_18, 0);
        self->m_34 = 1;
        self->m_4->m_2 = 1;
        self->m_14 = 0;
        return 3;
    case 6:
        {
            if (sub_DllStartMenu_000002D8(self->m_3c, &flag) != 0) {
                if (flag != 0) {
                    sub_DllStartMenu_000002E0(0, 0, 0);
                }
                sub_DllStartMenu_000002E8();
                self->m_14 = 0;
            }
            break;
        }
    }
    return 6;
}
