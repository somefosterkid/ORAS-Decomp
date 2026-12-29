//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/SwitchTables.cpp
#include "types.h"
#include "DllField/upstream/SwitchTables.h"

// More functions that choose by a `switch` with a jump table. All names are guesses.

extern "C" {
void f_DllField_000017A0(void*, u32);
void f_DllField_000017B0(void*, u32);
void f_DllField_0003AE18(Unk_DllField_IconView*, u32, u32);
void f_DllField_000826D0(Unk_DllField_IconView*, u32, u32, u32);
bool f_DllField_00082D90(Unk_DllField_IconView*);
}

//! DllField:0x0003AC84 f_DllField_0003AC84
extern "C" void f_DllField_0003AC84(Unk_DllField_IconView* view, u32 target, u32 shown, u32 focus, u32 second, u32 first) {
    for (u32 i = 0; i < 2; ++i) {
        f_DllField_000017A0(view->icons[i], first);
        f_DllField_000017B0(view->icons[i], second);
    }
    switch (view->unk_58) {
    case 0:
        if (shown != 0) {
            f_DllField_000826D0(view, target, 1, focus);
        }
        break;
    case 1:
        if (focus != 0) {
            f_DllField_000826D0(view, target, 4, focus);
        } else if (shown == 0) {
            f_DllField_000826D0(view, target, 2, focus);
        } else if (f_DllField_00082D90(view)) {
            f_DllField_000826D0(view, target, 3, focus);
        }
        break;
    case 2:
        if (shown != 0) {
            f_DllField_000826D0(view, target, 1, focus);
        } else if (f_DllField_00082D90(view)) {
            f_DllField_000826D0(view, target, 0, focus);
        }
        break;
    case 3:
        if (focus != 0) {
            f_DllField_000826D0(view, target, 4, focus);
        } else if (shown == 0) {
            f_DllField_000826D0(view, target, 2, focus);
        }
        break;
    case 4:
        if (focus == 0) {
            if (shown != 0) {
                f_DllField_000826D0(view, target, 1, focus);
            } else {
                f_DllField_000826D0(view, target, 2, focus);
            }
            break;
        }
        f_DllField_0003AE18(view, focus, target);
        break;
    }
    view->unk_74 = focus;
}

extern "C" {
void f_DllField_00000330(u32, u32, u32);
Unk_DllField_BoxOwner* f_DllField_00001048();
bool f_DllField_00001218(void**);
u32 f_DllField_00001228(void**);
void f_DllField_00001250(void**);
u8 f_DllField_000032B0(void**);
u32 f_DllField_000032B8(u8);
u32 f_DllField_000032C0(void**);
void f_DllField_00003350(void**, void*, u16, u32);
u32 f_DllField_00003358(void**);
u32 f_DllField_00003360(void**);
u32 f_DllField_00003368(void**);
bool f_DllField_00003370(void**);
}

extern "C" {
extern const Unk_DllField_MoodRow data_DllField_000FA088[];
bool f_DllField_00000B38(void*, u32);
bool f_DllField_00000B40(void*);
void* f_DllField_000010A8(void*, u32);
bool f_DllField_00002588(void*);
u32 f_DllField_00003C00(void*);
u32 f_DllField_00003C08(void*);
s32 f_DllField_00003C10(void*);
void f_DllField_00003C18(void*, u8);
void f_DllField_00003C20(void*, u8);
}

extern "C" {
void f_DllField_00003BA8(void*, u32);
void f_DllField_00003BB0(void*, u32);
void f_DllField_00003BB8(void*, u32);
}

extern "C" {
extern const u32 data_DllField_000FAB48[];
u32 f_DllField_000005F8();
u8 f_DllField_00000600(u32);
u32 f_DllField_0006B910(void*);
void f_DllField_0006CF10(Unk_DllField_CameraScene*, u32);
void f_DllField_0006D1EC(Unk_DllField_CameraMenu*, void*, u32, u32);
void f_DllField_000B231C(void*, u32);
void f_DllField_000B322C(void*);
void f_DllField_000B33E8(void*);
void f_DllField_000B34A8(void*);
void f_DllField_000B35EC(void*);
void f_DllField_000B36CC(void*);
}

static inline void SetShown(Unk_DllField_CameraMenu* menu, u32 mode, bool shown) {
    menu->unk_A0 = mode;
    for (u32 i = 0; i < 4; ++i) {
        f_DllField_0006D1EC(menu, menu->unk_74, data_DllField_000FAB48[i], shown);
    }
    menu->unk_9C = shown;
}

//! DllField:0x000CD6C4 f_DllField_000CD6C4
extern "C" u32 f_DllField_000CD6C4(Unk_DllField_CameraMenu* menu) {
    f_DllField_0006CF10(menu->unk_48, 1);
    switch (f_DllField_0006B910(&menu->unk_48->unk_E0)) {
    case 0x20:
        f_DllField_000B231C(&menu->unk_48->unk_E0, 0);
        return 0x12;
    case 0x21:
        f_DllField_000B34A8(&menu->unk_48->unk_E0);
        return 0x13;
    case 0x22:
        f_DllField_000B33E8(&menu->unk_48->unk_E0);
        return 0x16;
    case 0x23:
        f_DllField_000B36CC(&menu->unk_48->unk_E0);
        menu->unk_11E = f_DllField_00000600(f_DllField_000005F8());
        return 0x1D;
    case 0x24:
        f_DllField_000B35EC(&menu->unk_48->unk_E0);
        menu->unk_11E = f_DllField_00000600(f_DllField_000005F8());
        return 0x19;
    case 0x26:
        menu->unk_B0 |= 0x1000;
        SetShown(menu, 0, false);
        return 1;
    case 0x25:
        f_DllField_000B322C(&menu->unk_48->unk_E0);
        return 0x22;
    }
    return 0xB;
}
