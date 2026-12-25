//! DllSangoZukan:0x0000E3A8 sub_DllSangoZukan_0000E3A8
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030F04.h"

extern "C" s32 sub_DllSangoZukan_00000328(Unk_DllBattle_Obj8 *layout, u32 id, f32 v);
extern "C" s32 sub_DllSangoZukan_000003E0(Unk_DllBattle_Obj8 *layout, u32 id, f32 v);
extern "C" s32 sub_DllSangoZukan_000004D8(Unk_DllBattle_Obj8 *layout);
extern "C" s32 sub_DllSangoZukan_00000620(Unk_DllSangoZukan_vtable_00030F04_Poly *map, u32 a, u32 b, u32 c);
extern "C" s32 sub_DllSangoZukan_000008C8(Unk_DllSangoZukan_vtable_00030F04_Poly *map);
extern "C" s32 sub_DllSangoZukan_000008D0(Unk_DllSangoZukan_vtable_00030F04_Poly *map);
extern "C" void sub_DllSangoZukan_00015D00(Unk_DllSangoZukan_vtable_00030F04 *self);
extern "C" void sub_DllSangoZukan_0000DED0(Unk_DllSangoZukan_vtable_00030F04 *self);
extern "C" void sub_DllSangoZukan_0000DFC4(Unk_DllSangoZukan_vtable_00030F04 *self);
extern "C" void sub_DllSangoZukan_0000E504(Unk_DllSangoZukan_vtable_00030F04 *self);
extern "C" void sub_DllSangoZukan_0000E83C(Unk_DllSangoZukan_vtable_00030F04 *self);
extern "C" void sub_DllSangoZukan_0000F00C(Unk_DllSangoZukan_vtable_00030F04 *self);

// the steps of 0000F00C without waiting for the fade
static __forceinline void EnterAtOnce(Unk_DllSangoZukan_vtable_00030F04 *self) {
    switch (self->m_seq.m_step) {
    case 0:
        sub_DllSangoZukan_00015D00(self);
        sub_DllSangoZukan_00000620(self->m_12c, 0, 0, 1);
        self->m_138 = false;
        if (sub_DllSangoZukan_000008C8(self->m_12c) != 0) {
            sub_DllSangoZukan_000008D0(self->m_12c);
        }
        sub_DllSangoZukan_00000328(self->m_2c, 0, 0.0f);
        sub_DllSangoZukan_000003E0(self->m_2c, 0, 0.0f);
        self->m_124 = 0;
        self->m_13c = 0;
        self->m_174 = 0;
        self->m_seq.Next();
    case 1:
        self->m_seq.Next();
    case 2:
        self->m_seq.Change(3);
        break;
    }
}

static inline void Enter(Unk_DllSangoZukan_vtable_00030F04 *self) {
    if (self->m_18->m_4c.m_14 != 2) {
        sub_DllSangoZukan_0000F00C(self);
    } else {
        EnterAtOnce(self);
    }
}

static inline void Run(Unk_DllSangoZukan_vtable_00030F04 *self) {
    switch (self->m_124) {
    case 0:
        sub_DllSangoZukan_0000DFC4(self);
        break;
    case 1:
        sub_DllSangoZukan_0000E83C(self);
        break;
    }
}

extern "C" s32 sub_DllSangoZukan_0000E3A8(Unk_DllSangoZukan_vtable_00030F04 *self) {
    sub_DllSangoZukan_0000DED0(self);
    switch (self->m_seq.m_state) {
    case 1:
        break;
    case 2:
        Enter(self);
        break;
    case 3:
        Run(self);
        break;
    case 4:
        sub_DllSangoZukan_0000E504(self);
        break;
    }
    if (self->m_2c != 0) {
        sub_DllSangoZukan_000004D8(self->m_2c);
    }
    return 1;
}
