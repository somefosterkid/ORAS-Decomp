#include "DllDialogCommon/DialogCommon.h"

#include <new>

void* f_DllDialogCommon_00000180(int id);
void* f_DllDialogCommon_00000190(u32 size, void* block);
u32 f_DllDialogCommon_000001B0();
int f_DllDialogCommon_000001B8(u32 a);
int f_DllDialogCommon_000001C0(u32 a);
void f_DllDialogCommon_000001D0(u32 a);
void f_DllDialogCommon_000001D8(int a, int b, int c);
void f_DllDialogCommon_000001E0(int a, int b, int c, int d);
void f_DllDialogCommon_00000210(void* block);
void* f_DllDialogCommon_00000200(void* heap, int size, int align, int a, int b);

void f_DllDialogCommon_000001C8(DialogChild* c, int v);

//! DllDialogCommon:0x000005E8 Unk_DllDialogCommon_vtable_00001208D0Ev
//! DllDialogCommon:0x0000063C Unk_DllDialogCommon_vtable_00001208D2Ev
Unk_DllDialogCommon_vtable_00001208::~Unk_DllDialogCommon_vtable_00001208() {
    ReleaseChild();
    Release();
}

//! DllDialogCommon:0x0000058C Unk_DllDialogCommon_vtable_000012087SetFlagEi
void Unk_DllDialogCommon_vtable_00001208::SetFlag(int kind) {
    DialogShared* s = m_shared;
    if (s->m_mode != 0) return;
    if (kind == 0) {
        if (!m_flag25) { m_flag25 = 1; s->m_flag8 = 0; }
    } else if (kind == 1) {
        if (!m_flag25) { m_flag25 = 1; s->m_flag8 = 1; }
    } else {
        return;
    }
    f_DllDialogCommon_000001C8(m_child, 0);
}

void Unk_DllDialogCommon_vtable_00001208::Latch(u8 value) {
    if (!m_flag25) {
        m_flag25 = 1;
        m_shared->m_flag8 = value;
    }
}

//! DllDialogCommon:0x00000440 Unk_DllDialogCommon_vtable_000012087UpdateEv
void Unk_DllDialogCommon_vtable_00001208::Update() {
    if (m_shared->m_flag8 != 3) {
        if (f_DllDialogCommon_000001B8(f_DllDialogCommon_000001B0()) ||
            f_DllDialogCommon_000001C0(f_DllDialogCommon_000001B0())) {
            Latch(3);
            f_DllDialogCommon_000001C8(m_child, 0);
            f_DllDialogCommon_000001D0(f_DllDialogCommon_000001B0());
        }
    }
    if (m_shared->m_mode == 0) {
    } else if (m_shared->m_mode == 1) {
        if (m_unk26 == 0) {
            m_counter = 0xB4;
            m_unk26 = 1;
        } else if (m_unk26 == 1 && m_counter == 0) {
            Latch(0);
            f_DllDialogCommon_000001C8(m_child, 0);
        }
    } else {
        f_DllDialogCommon_000001D8(0, 0, 0);
    }
    if (m_counter > 0) {
        m_counter--;
    }
    if (m_flag25) {
        f_DllDialogCommon_000001E0(2, 0, 8, 0);
        m_state = 2;
    }
}

// ---- Unk_DllDialogCommon_vtable_0000121C ----

//! DllDialogCommon:0x0000068C Unk_DllDialogCommon_vtable_0000121C3vf2Ev
int Unk_DllDialogCommon_vtable_0000121C::vf2() {
    Unk_DllDialogCommon_vtable_00001208* w = m_window;
    int r = w->Step();
    DialogChild* c = w->m_child;
    if (c) {
        c->vf8();
    }
    return r == 0;
}

//! DllDialogCommon:0x000006C8 Unk_DllDialogCommon_vtable_0000121C3vf3Ev
int Unk_DllDialogCommon_vtable_0000121C::vf3() {
    if (m_window) {
        m_window->vf2();
    }
    return 1;
}

//! DllDialogCommon:0x000007A4 Unk_DllDialogCommon_vtable_0000121CD0Ev
//! DllDialogCommon:0x000007F0 Unk_DllDialogCommon_vtable_0000121CD2Ev
Unk_DllDialogCommon_vtable_0000121C::~Unk_DllDialogCommon_vtable_0000121C() {
    f_DllDialogCommon_00000210(m_block);
}

//! DllDialogCommon:0x00000714 Unk_DllDialogCommon_vtable_0000121CC2EP12DialogShared
Unk_DllDialogCommon_vtable_0000121C::Unk_DllDialogCommon_vtable_0000121C(DialogShared* shared) {
    m_shared = shared;
    void* heap = f_DllDialogCommon_00000180(0x16);
    m_block = f_DllDialogCommon_00000200(heap, 0x178, 0x800, 0, 0);
    void* mem = f_DllDialogCommon_00000190(sizeof(Unk_DllDialogCommon_vtable_00001208), m_block);
    Unk_DllDialogCommon_vtable_00001208* w = 0;
    if (mem) {
        w = new (mem) Unk_DllDialogCommon_vtable_00001208(shared);
    }
    m_window = w;
}

Unk_DllDialogCommon_vtable_00001208::Unk_DllDialogCommon_vtable_00001208(DialogShared* shared) {
    m_child = 0;
    m_flag25 = 0;
    m_unk26 = 0;
    m_shared = shared;
    shared->m_flag8 = 0;
    m_state = 0;
}
