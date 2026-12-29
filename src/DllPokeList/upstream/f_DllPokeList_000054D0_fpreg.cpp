//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllPokeList/unsorted/f_DllPokeList_000054D0.cpp
// file: src/main/unsorted/f_DllPokeList_000054D0__DllPokeList_0x000054D0.cpp
#include "types.h"
#include "DllPokeList/upstream/f_DllPokeList_000054D0_classes.h"

//! DllPokeList:0x000054D0 f_DllPokeList_000054D0
extern "C" {
extern const Unk_ListPoint data_DllPokeList_00011238;
extern const Unk_ListArea data_DllPokeList_000123B0;
void f_DllPokeList_00000264(u32, u32, u32);
bool f_DllPokeList_00008378(Unk_ListMenu_f_DllPokeList_000054D0*);
void f_DllPokeList_000083DC(Unk_ListMenu_f_DllPokeList_000054D0*, u32, u32, u32);
void f_DllPokeList_00008A40(Unk_ListMenu_f_DllPokeList_000054D0*);
void f_DllPokeList_00008C88(Unk_ListMenu_f_DllPokeList_000054D0*, const Unk_ListArea*);
bool f_DllPokeList_00006DB8(Unk_ListView_f_DllPokeList_000054D0*, u32);
bool f_DllPokeList_0000052C(void*, u32);
bool f_DllPokeList_00000534(void*, u32);
void f_DllPokeList_0000053C(void*, u32);
void f_DllPokeList_00000544(void*, u32);
void* f_DllPokeList_00009A10(void*, u32);
void f_DllPokeList_00009164(Unk_ListPanel_f_DllPokeList_000054D0*, u32, void*);
void* f_DllPokeList_00009A60(Unk_ListState_f_DllPokeList_000054D0*, u32);
void f_DllPokeList_0000054C(u32, void*, u32, u32);
bool f_DllPokeList_00000554(u32);
void* f_DllPokeList_000001A4(void*, u32);
void f_DllPokeList_0000029C(void*, void*, u32);
void f_DllPokeList_000001CC(void*, void*, u32);
}
static inline void Reset(Unk_ListMenu_f_DllPokeList_000054D0* menu, const Unk_ListPoint& point, u8 state) {
    f_DllPokeList_00008A40(menu);
    menu->unk_38 = point;
    menu->unk_40 = state;
}

static inline u8 GetPlace(Unk_ListState_f_DllPokeList_000054D0* state, u32 at) {
    if (at >= 8) {
        f_DllPokeList_00000264(0, 0, 0);
        at = 0;
    }
    return state->unk_43[at];
}

static inline void Show(Unk_ListView_f_DllPokeList_000054D0* view, Unk_ListState_f_DllPokeList_000054D0* state) {
    u32 place = GetPlace(state, state->unk_42);
    f_DllPokeList_00009164(view->unk_3C, place, f_DllPokeList_00009A10(view->unk_4, place));
}

static inline void Hide(Unk_ListPanel_f_DllPokeList_000054D0* panel) {
    f_DllPokeList_0000053C(panel->unk_54, 0);
    f_DllPokeList_00000544(panel->unk_54, 0);
}

static inline void Attach(Unk_ListView_f_DllPokeList_000054D0* view) {
    f_DllPokeList_0000029C(&view->unk_14, f_DllPokeList_000001A4(&view->unk_40->unk_C, 0), 6);
}

static inline void Detach(Unk_ListView_f_DllPokeList_000054D0* view) {
    f_DllPokeList_000001CC(&view->unk_14, f_DllPokeList_000001A4(&view->unk_40->unk_C, 0), 6);
}

extern "C" bool f_DllPokeList_000054D0(Unk_ListMenu_f_DllPokeList_000054D0* menu) {
    switch (menu->unk_40) {
    case 0:
        {
            Unk_ListArea area = data_DllPokeList_000123B0;
            f_DllPokeList_00008C88(menu, &area);
            ++menu->unk_40;
        }
        return false;
    case 1:
        if (f_DllPokeList_00006DB8(menu->unk_24, menu->unk_1C->unk_42)) {
            menu->unk_40 = 2;
        } else {
            menu->unk_40 = 4;
        }
        break;
    case 2:
        if (f_DllPokeList_0000052C(menu->unk_24->unk_3C->unk_54, 0)) {
            Show(menu->unk_24, menu->unk_1C);
        }
        if (f_DllPokeList_00000534(menu->unk_24->unk_3C->unk_54, 0)) {
            Hide(menu->unk_24->unk_3C);
            f_DllPokeList_0000054C(0, f_DllPokeList_00009A60(menu->unk_1C, menu->unk_1C->unk_42), 0, 0);
            menu->unk_40 = 3;
        }
        break;
    case 3:
        if (f_DllPokeList_00000554(0)) {
            Attach(menu->unk_24);
            f_DllPokeList_000083DC(menu, 0xBE, 1, 0);
            menu->unk_40 = 4;
        }
        break;
    case 4:
        if (f_DllPokeList_00008378(menu)) {
            Detach(menu->unk_24);
            Unk_ListPoint point = data_DllPokeList_00011238;  // needed for the match
            Reset(menu, point, 0);
        }
        break;
    default:
        f_DllPokeList_00000264(0, 0, 0);
        return true;
    }
    return false;
}

