//@flags: fpreg
//! DllBattle:0x000960E0 sub_DllBattle_000960E0
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_000960E0.h"

extern "C" const Unk_DllBattle_000D809C_Entry data_DllBattle_000D809C[];

extern "C" void sub_DllBattle_00000190(void);
extern "C" void *sub_DllBattle_00000200(void);
extern "C" u8 *sub_DllBattle_00000208(void *sys, u32 i);
extern "C" void sub_DllBattle_00000240(u32 id, u32 a1, s32 a2, u32 a3);
extern "C" s32 sub_DllBattle_00000248(u8 *pad, u32 mask, s32 a2);
extern "C" void sub_DllBattle_00001608(Unk_DllBattle_vtable_000E5BC8_Poly *list);
extern "C" void sub_DllBattle_00001610(Unk_DllBattle_vtable_000E5BC8_Poly *list);
extern "C" s32 sub_DllBattle_000016D0(Unk_DllBattle_vtable_000E5BC8_Poly *list, u32 i);
extern "C" void sub_DllBattle_00001708(Unk_Tiny65_E *cursor, u32 i);
extern "C" s32 sub_DllBattle_00001B80(Unk_DllBattle_vtable_000E5BC8_Poly *list);
extern "C" s32 sub_DllBattle_00001B98(Unk_DllBattle_vtable_000E5BC8_Poly *list);
extern "C" s32 sub_DllBattle_00001BA0(Unk_DllBattle_vtable_000E5BC8_Poly *list);
extern "C" s32 sub_DllBattle_00001BA8(Unk_DllBattle_vtable_000E5BC8_Poly *list);
extern "C" s32 sub_DllBattle_00001BB0(Unk_DllBattle_vtable_000E5BC8_Poly *list);
extern "C" s32 sub_DllBattle_00001BB8(Unk_DllBattle_vtable_000E5BC8_Poly *list);
extern "C" void sub_DllBattle_00001BC8(Unk_DllBattle_vtable_000E5BC8_Poly *list, u32 i);
extern "C" s32 sub_DllBattle_00001BD0(Unk_Tiny65_E *cursor);
extern "C" s32 sub_DllBattle_00001D68(Unk_Tiny65_E *cursor);
extern "C" void sub_DllBattle_000584D4(gfl::grp::RenderTargetController *ctrl, u32 msg);

static __forceinline void SetState(Unk_sub_DllBattle_000960E0_Arg0 *self, u8 state, u8 next) {
    self->m_e8 = state;
    self->m_e9 = next;
}

static __forceinline void ChangeState(Unk_sub_DllBattle_000960E0_Arg0 *self, const u8 & state, const u8 & next) {
    switch (state) {
    case 0:
        sub_DllBattle_00001608(self->m_e0);
        break;
    case 1:
    case 2:
        sub_DllBattle_00001610(self->m_e0);
        break;
    }
    SetState(self, state, next);
}

static __forceinline void PlayIfIdle(Unk_DllBattle_000960E0_Child *const &child, u32 id) {
    void *busy = child;
    if (child) {
        busy = child->vf13();
    }
    if (!busy) {
        sub_DllBattle_00000240(id, 0, -1, 0);
    }
}

static __forceinline void Piece1(Unk_sub_DllBattle_000960E0_Arg0 *self, u8 index) { sub_DllBattle_000584D4(self->m_d8, data_DllBattle_000D809C[index].unk_8); }
extern "C" void sub_DllBattle_000960E0(Unk_sub_DllBattle_000960E0_Arg0 *self) {
    sub_DllBattle_00000190();
    u8 *pad = sub_DllBattle_00000208(sub_DllBattle_00000200(), 1);
    if (sub_DllBattle_00001B98(self->m_e0)) {
        u8 index = sub_DllBattle_00001BA0(self->m_e0);
        sub_DllBattle_00001708(self->m_e4, index);
        sub_DllBattle_000584D4(self->m_d8, data_DllBattle_000D809C[index].unk_8);
    } else if (sub_DllBattle_00001BA8(self->m_e0)) {
        u8 index = sub_DllBattle_00001BB0(self->m_e0);
        if (index != 7) {
            self->m_d6 = data_DllBattle_000D809C[index].unk_0;
            self->m_ea = data_DllBattle_000D809C[index].unk_E;
            ChangeState(self, 1, 2);
        }
    } else if (!sub_DllBattle_00001BB8(self->m_e0)) {
        if (sub_DllBattle_00000248(pad, 0x20, 0)) {
            if (sub_DllBattle_000016D0(self->m_e0, 5)) {
                sub_DllBattle_00001BC8(self->m_e0, 5);
            }
        } else if (sub_DllBattle_00000248(pad, 0x10, 0)) {
            u8 index = sub_DllBattle_00001D68(self->m_e4);
            if (sub_DllBattle_000016D0(self->m_e0, index)) {
                sub_DllBattle_00001BC8(self->m_e0, index);
            }
        } else if (!sub_DllBattle_00001B80(self->m_e0) && sub_DllBattle_00001BD0(self->m_e4) == -3) {
            u8 index = sub_DllBattle_00001D68(self->m_e4);
            Piece1(self, index);
            PlayIfIdle(self->m_20, 0x6000F);
        }
    }
}
