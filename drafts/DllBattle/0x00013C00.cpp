//@flags: fpreg
//! DllBattle:0x00013C00 sub_DllBattle_00013C00
#include "types.h"
#include "Vec3.h"
#include "DllBattle/Unk_DllBattle_13C00.h"

extern "C" void sub_DllBattle_00000590(Unk_DllBattle_13C00_Model *, s32, f32);
extern "C" void sub_DllBattle_00000598(Unk_DllBattle_13C00_Camera *, Vec3 *, Vec3 *, f32, f32);
extern "C" s32 sub_DllBattle_000005A0(Unk_DllBattle_13C00_Player *);
extern "C" void sub_DllBattle_000005A8(Unk_DllBattle_13C00_Handle *);
extern "C" void sub_DllBattle_000005B0(Unk_DllBattle_13C00_Handle *);
extern "C" void sub_DllBattle_000005B8(Unk_DllBattle_13C00_Player *, s32, Unk_DllBattle_13C00_Param *);
extern "C" void sub_DllBattle_000005C0(Unk_DllBattle_13C00_Handle *);
extern "C" void sub_DllBattle_000005C8(Unk_DllBattle_13C00_Player *);
extern "C" void sub_DllBattle_000005D0(Unk_DllBattle_13C00_Player *, Unk_DllBattle_13C00_Param *);
extern "C" void sub_DllBattle_000005D8(Unk_DllBattle_13C00_Player *, Unk_DllBattle_13C00_Heap *, s32, s32, s32, s32);
extern "C" void sub_DllBattle_000005E0(Unk_DllBattle_13C00_Player *, Unk_DllBattle_13C00_Entry *);
extern "C" void sub_DllBattle_000005E8(Unk_DllBattle_13C00_Player *, s32);
extern "C" void sub_DllBattle_000005F0(Unk_DllBattle_13C00_Player *, s32);
extern "C" void sub_DllBattle_000005F8(Unk_DllBattle_13C00_Sound *, s32);
extern "C" void *sub_DllBattle_00000600(Unk_DllBattle_13C00_Res *, const char *);
extern "C" void *sub_DllBattle_00000608(Unk_DllBattle_13C00_Heap *, s32, void *, s32);
extern "C" void sub_DllBattle_00000610(Unk_DllBattle_13C00_Sound *, Unk_DllBattle_13C00_Setup *);
extern "C" s32 sub_DllBattle_0007419C(Unk_DllBattle_13C00 *, u32);

static __forceinline void ApplyMotion(Unk_DllBattle_13C00 *self) {
    if (self->m_1c != 0) {
        sub_DllBattle_00000590(self->m_10, sub_DllBattle_0007419C(self, self->m_25), 0.0f);
    }
}

extern "C" s32 sub_DllBattle_00013C00(Unk_DllBattle_13C00 *self) {
    f32 h4 = 0.0f;
    if (self->m_1c == 0) {
        Unk_DllBattle_13C00_Param param;
        f32 h1 = 90.0f;
        param.m_00 = 0x1E;
        param.m_10 = h1;
        switch (self->m_18) {
        case 0:
            {
                self->m_04 = self->m_00->GetWork()->m_28;
                self->m_08 = self->m_00->GetWork()->m_34;
                self->m_0c = self->m_00->GetWork()->m_30;
                self->m_10 = self->m_00->GetWork()->m_2c;
                self->m_30 = self->m_10->m_1c;
                self->m_25 = self->m_00->GetInfo()->m_02;
                ApplyMotion(self);
                sub_DllBattle_00000590(self->m_10, sub_DllBattle_0007419C(self, self->m_25), 0.0f);
                self->m_24 = self->m_10->m_1c;
                if (self->m_00->IsActive() == 0) {
                    self->m_18 = 2;
                } else {
                    Vec3 pos;
                    pos.Set(h4, 0.0f, 0.0f);
                    sub_DllBattle_00000598(self->m_08, &param.m_04, &pos, param.m_10, (f32)param.m_00);
                    if (self->m_04->m_40 != 0 && sub_DllBattle_000005A0(self->m_04) == 0) {
                        Unk_DllBattle_13C00_Handle handle;
                        sub_DllBattle_000005A8(&handle);
                        sub_DllBattle_000005B0(&handle);
                        self->m_28.m_00 = sub_DllBattle_0007419C(self, self->m_25);
                        self->m_28.m_01 = sub_DllBattle_0007419C(self, self->m_25);
                        self->m_28.m_04 = 1.0f;
                        sub_DllBattle_000005B8(self->m_04, 1, &param);
                        self->m_1d = 1;
                        sub_DllBattle_000005C0(&handle);
                    }
                    self->m_18 = 1;
                }
                break;
            }
        case 1:
            sub_DllBattle_000005C8(self->m_04);
            if (sub_DllBattle_000005A0(self->m_04) != 0) {
                Unk_DllBattle_13C00_Heap *heap = self->m_00->m_1ec;
                sub_DllBattle_000005D0(self->m_04, &param);
                sub_DllBattle_000005D8(self->m_04, heap, 0, 0x37, 0, 1);
                sub_DllBattle_000005D8(self->m_04, heap, -1, 0x38, 0, 1);
                f32 h0 = 0.0f;
                Vec3 pos;
                f32 h2 = 0.0f;
                pos.Set(h0, h2, h2);
                Unk_DllBattle_13C00_Handle handle;
                sub_DllBattle_000005A8(&handle);
                sub_DllBattle_000005B0(&handle);
                sub_DllBattle_000005E0(self->m_04, &self->m_28);
                sub_DllBattle_000005E8(self->m_04, 0);
                sub_DllBattle_000005F0(self->m_04, 0);
                self->m_18 = 2;
                sub_DllBattle_000005C0(&handle);
            }
            break;
        case 2:
            {
                Unk_DllBattle_13C00_Heap *heap = self->m_00->m_1ec;
                s32 h3 = (u16)(self->m_00->GetKind() == 3 ? 0xFFFF : self->m_00->GetInfo()->m_10);
                sub_DllBattle_000005F8(self->m_0c, h3);
                Unk_DllBattle_13C00_Setup setup;
                Unk_DllBattle_13C00_Res *res = self->m_00->m_ac;
                s32 group = res->m_04;
                setup.m_00 = sub_DllBattle_00000608(heap, group, sub_DllBattle_00000600(res, "light_sun"), -2);
                setup.m_04 = sub_DllBattle_00000608(heap, group, sub_DllBattle_00000600(res, "light_night"), -2);
                setup.m_08 = sub_DllBattle_00000608(heap, group, sub_DllBattle_00000600(res, "light_window"), -2);
                setup.SetExtra(sub_DllBattle_00000608(heap, group, sub_DllBattle_00000600(res, "light_character"), -2));
                setup.m_14 = 0;
                setup.m_1c = 0;
                setup.m_24.Set(heap);
                sub_DllBattle_00000610(self->m_0c, &setup);
                if (self->m_00->IsActive() != 0) {
                    self->m_18 = 3;
                } else {
                    self->m_18 = 5;
                }
                break;
            }
        case 3:
            self->m_18 = 4;
            break;
        case 4:
            self->m_18 = 5;
            break;
        case 5:
            self->m_1c = 1;
            self->m_25 = self->m_00->GetInfo()->m_02;
            ApplyMotion(self);
            return 1;
        }
        return 0;
    }
    return 1;
}
