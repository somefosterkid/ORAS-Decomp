//@flags: fpreg
//! DllSangoZukan:0x0000E83C sub_DllSangoZukan_0000E83C
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030F04.h"

extern "C" s32 sub_DllSangoZukan_000002F8(Unk_DllBattle_Obj8 *layout, u32 id);
extern "C" s32 sub_DllSangoZukan_00000328(Unk_DllBattle_Obj8 *layout, u32 id, f32 v);
extern "C" s32 sub_DllSangoZukan_00000360(void *devices, u32 n);
extern "C" s32 sub_DllSangoZukan_00000368(void *devices, u32 n);
extern "C" s32 sub_DllSangoZukan_00000370(void *devices, u32 n);
extern "C" void *sub_DllSangoZukan_00000378(void *devices, u32 n);
extern "C" s32 sub_DllSangoZukan_00000388(void *panel);
extern "C" s32 sub_DllSangoZukan_00000390(void *panel, u16 *x, u16 *y);
extern "C" s32 sub_DllSangoZukan_000003E0(Unk_DllBattle_Obj8 *layout, u32 id, f32 v);
extern "C" s32 sub_DllSangoZukan_00000490(ZukanModeScreen *window, u32 id, u32 on);
extern "C" s32 sub_DllSangoZukan_00000620(Unk_DllSangoZukan_vtable_00030F04_Poly *map, u32 a, u32 b, u32 c);
extern "C" s32 sub_DllSangoZukan_000008C8(Unk_DllSangoZukan_vtable_00030F04_Poly *map);
extern "C" s32 sub_DllSangoZukan_000008D0(Unk_DllSangoZukan_vtable_00030F04_Poly *map);
extern "C" void sub_DllSangoZukan_00015500(ZukanModeScreen *window);
extern "C" void sub_DllSangoZukan_000155B0(Unk_DllSangoZukan_vtable_00030F04 *self);
extern "C" void sub_DllSangoZukan_00015D00(Unk_DllSangoZukan_vtable_00030F04 *self);

static __forceinline void ShowA(ZukanModeScreen *window, u32 on) {
    if (window->m_f0) {
        sub_DllSangoZukan_00000490(window, 0xf, on);
    } else {
        sub_DllSangoZukan_00000490(window, 0xe, on);
    }
}

static __forceinline void ShowB(ZukanModeScreen *window, u32 on) {
    sub_DllSangoZukan_00000490(window, window->m_f0 ? 0xf : 0xe, on);
}

static __forceinline void Toggle(Unk_DllSangoZukan_vtable_00030F04 *self) {
    sub_DllSangoZukan_000008D0(self->m_12c);
    sub_DllSangoZukan_00015500(self->m_18->m_2c);
    ShowA(self->m_18->m_2c, 0);
}

static __forceinline bool TouchesFrame(void *panel) {
    if (sub_DllSangoZukan_00000388(panel) == 0) {
        return false;
    }
    u16 x = 0;
    u16 y = 0;
    sub_DllSangoZukan_00000390(panel, &x, &y);
    return (y >= 0xd2 && x >= 0x118) || (y <= 0x1e && x >= 0x122);
}

static __forceinline bool ChangeZone(Unk_DllSangoZukan_vtable_00030F04 * const &self) {
    if (self->m_149) {
        if (self->m_141) {
            if (self->m_144 == self->m_14c) {
                return false;
            }
            self->m_144 = self->m_14c;
        } else {
            self->m_141 = self->m_149;
            self->m_144 = self->m_14c;
        }
    } else {
        if (!self->m_141) {
            return false;
        }
        self->m_141 = self->m_149;
        self->m_144 = 0;
    }
    return true;
}

extern "C" void sub_DllSangoZukan_0000E83C(Unk_DllSangoZukan_vtable_00030F04 *self) {
    switch (self->m_13c) {
    case 0:
        if (sub_DllSangoZukan_000002F8(self->m_2c, 0) == 0) {
            return;
        }
        self->m_18->m_bfc = 1;
        sub_DllSangoZukan_00000620(self->m_12c, 1, 0, 1);
        self->m_138 = true;
        self->m_13c++;
    case 1:
        break;
    default:
        return;
    }
    self->m_138 = false;
    if (self->m_18->m_bfc == 2) {
        return;
    }
    self->m_138 = true;
    switch (self->m_174) {
    case 0:
        break;
    case 4:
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
        return;
    case 5:
        if (!self->m_148 && sub_DllSangoZukan_000008C8(self->m_12c) == 0) {
            Toggle(self);
        }
        break;
    case 6:
        if (!self->m_148 && sub_DllSangoZukan_000008C8(self->m_12c) != 0) {
            Toggle(self);
        }
        break;
    }
    self->m_174 = 0;
    self->m_18->m_bfc = 0;
    sub_DllSangoZukan_00000360(self->m_18->m_0, 1);
    sub_DllSangoZukan_00000368(self->m_18->m_0, 1);
    sub_DllSangoZukan_00000370(self->m_18->m_0, 0);
    if (!TouchesFrame(sub_DllSangoZukan_00000378(self->m_18->m_0, 0))) {
        if (self->m_148) {
            ShowB(self->m_18->m_2c, 0);
        } else {
            if (self->m_18->m_2c->m_f0) {
                if (sub_DllSangoZukan_000008C8(self->m_12c) == 0) {
                    sub_DllSangoZukan_00015500(self->m_18->m_2c);
                }
            } else {
                if (sub_DllSangoZukan_000008C8(self->m_12c) != 0) {
                    sub_DllSangoZukan_00015500(self->m_18->m_2c);
                }
            }
            ShowB(self->m_18->m_2c, 1);
        }
        if (ChangeZone(self)) {
            sub_DllSangoZukan_000155B0(self);
        }
    }
    self->m_18->m_bfc = 1;
}
