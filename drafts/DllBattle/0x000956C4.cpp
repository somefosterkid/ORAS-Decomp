//@flags: fpreg
//! DllBattle:0x000956C4 sub_DllBattle_000956C4
#include "types.h"
#include "DllBattle/Unk_DllBattle_000956C4.h"

extern "C" const Unk_DllBattle_000D8E6C_Entry data_DllBattle_000D8E6C[];
extern "C" void sub_DllBattle_00000190(void);
extern "C" void *sub_DllBattle_00000200(void);
extern "C" u8 *sub_DllBattle_00000208(void *sys, u32 i);
extern "C" s32 sub_DllBattle_00000240(u32 a, u32 b, s32 c, u32 d);
extern "C" s32 sub_DllBattle_00000248(u8 *pad, u32 mask, s32 a2);
extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" void sub_DllBattle_00001610(Unk_DllBattle_vtable_000E5BC8_Poly *list);
extern "C" s32 sub_DllBattle_000016D0(Unk_DllBattle_vtable_000E5BC8_Poly *list, u32 i);
extern "C" void sub_DllBattle_000016E8(app::util::LytUtil &lyt, gfl::grp::RenderTargetController *ctrl, u32 a2, u32 a3, u32 a4);
extern "C" void sub_DllBattle_00001708(Unk_Tiny65_E *cursor, u32 i);
extern "C" s32 sub_DllBattle_00001B80(Unk_DllBattle_vtable_000E5BC8_Poly *list);
extern "C" s32 sub_DllBattle_00001B98(Unk_DllBattle_vtable_000E5BC8_Poly *list);
extern "C" s32 sub_DllBattle_00001BA0(Unk_DllBattle_vtable_000E5BC8_Poly *list);
extern "C" s32 sub_DllBattle_00001BA8(Unk_DllBattle_vtable_000E5BC8_Poly *list);
extern "C" s32 sub_DllBattle_00001BB0(Unk_DllBattle_vtable_000E5BC8_Poly *list);
extern "C" s32 sub_DllBattle_00001BB8(Unk_DllBattle_vtable_000E5BC8_Poly *list);
extern "C" u32 sub_DllBattle_00001BC0(Unk_Tiny65_E *cursor);
extern "C" void sub_DllBattle_00001BC8(Unk_DllBattle_vtable_000E5BC8_Poly *list, u32 i);
extern "C" s32 sub_DllBattle_00001BD0(Unk_Tiny65_E *cursor);
extern "C" void sub_DllBattle_000584D4(gfl::grp::RenderTargetController *ctrl, u32 msg);
extern "C" s32 sub_DllBattle_0005BB9C(s32 a0);

static __forceinline void PlayUnlessBusy(Unk_DllBattle_000956C4_Obj *self, u32 id) {
    if ((self->m_20 ? self->m_20->vfunc_34() : 0) == 0) {
        sub_DllBattle_00000240(id, 0, -1, 0);
    }
}

static void sub_DllBattle_000956C4_body(Unk_DllBattle_000956C4_Obj *self, s32 k0) {
    sub_DllBattle_00000190();
    u8 *pad = sub_DllBattle_00000208(sub_DllBattle_00000200(), 1);
    if (sub_DllBattle_00001B98(self->m_118) != 0) {
        u8 index = sub_DllBattle_00001BA0(self->m_118);
        sub_DllBattle_00001708(self->m_11C, index);
        sub_DllBattle_000584D4(self->m_110, data_DllBattle_000D8E6C[index].m_04);
        return;
    }
    if (sub_DllBattle_00001BA8(self->m_118) == 0) {
        if (sub_DllBattle_00001BB8(self->m_118) == 0) {
            if (sub_DllBattle_00000248(pad, 0x10, 0) != 0) {
                u32 index = sub_DllBattle_00001BC0(self->m_11C);
                if (sub_DllBattle_000016D0(self->m_118, index) != 0) {
                    sub_DllBattle_00001BC8(self->m_118, index);
                }
            } else if (self->m_124 != 0 && sub_DllBattle_00000248(pad, 0x20, 0) != 0) {
                sub_DllBattle_00001BC8(self->m_118, 3);
            } else if (sub_DllBattle_00001B80(self->m_118) == 0) {
                if (sub_DllBattle_00001BD0(self->m_11C) == -3) {
                    sub_DllBattle_000584D4(self->m_110, data_DllBattle_000D8E6C[sub_DllBattle_00001BC0(self->m_11C)].m_04);
                    PlayUnlessBusy(self, 0x6000F);
                } else if (sub_DllBattle_00001BC0(self->m_11C) == 0) {
                    s32 h5 = 1;
                    if (sub_DllBattle_00000248(pad, 1, 0) != 0) {
                        sub_DllBattle_00001708(self->m_11C, 1);
                        sub_DllBattle_000584D4(self->m_110, data_DllBattle_000D8E6C[h5].m_04);
                        PlayUnlessBusy(self, 0x6000F);
                    } else if (sub_DllBattle_00000248(pad, 2, 0) != 0) {
                        s32 h7 = (s8)k0;
                        sub_DllBattle_00001708(self->m_11C, h7);
                        sub_DllBattle_000584D4(self->m_110, data_DllBattle_000D8E6C[k0].m_04);
                        PlayUnlessBusy(self, 0x6000F);
                    }
                }
            }
        }
    } else {
        u8 kind = sub_DllBattle_00001BB0(self->m_118);
        if (kind != 5) {
            switch (kind) {
            case 0:
                self->m_FC = 0;
                break;
            case 2:
                self->m_FC = 3;
                break;
            case 1:
                if (self->m_D6 != 0) {
                    self->m_FC = 5;
                    break;
                } else {
                    self->m_FC = 4;
                    break;
                }
            case 3:
                if (self->m_D7 != 0) {
                    self->m_FC = 2;
                } else {
                    self->m_FC = 1;
                }
                break;
            default:
                sub_DllBattle_000003A8(0, 0, 0);
                break;
            }
            sub_DllBattle_00001610(self->m_118);
            self->m_120 = 1;
            self->m_121 = 1;
            sub_DllBattle_0005BB9C(0);
            switch (kind) {
            case 0:
                sub_DllBattle_000016E8(self->m_04, self->m_110, 0xA, 1, 1);
                self->m_123 = 1;
                break;
            case 1:
            case 2:
                break;
            case 3:
                if (self->m_D7 != 0) {
                    sub_DllBattle_000016E8(self->m_04, self->m_110, 8, 1, 1);
                    sub_DllBattle_0005BB9C(0);
                }
                break;
            }
            self->m_122 = data_DllBattle_000D8E6C[kind].m_0A;
        }
    }
}

extern "C" void sub_DllBattle_000956C4(Unk_DllBattle_000956C4_Obj *self) {
    sub_DllBattle_000956C4_body(self, 2);
}
