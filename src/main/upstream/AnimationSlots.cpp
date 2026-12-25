// from lovinitvernon/oras-decomp (CC0), src/main/gfl/grp/g3d/AnimationSlots.cpp
#include "Unk_main_vtable_005E0F20.h"
#include "main/sub_main_003880DC.h"
#include "main/sub_main_00387F4C.h"
#include "main/sub_main_00388124.h"
#include "main/sub_main_004CB0AC.h"
#include "main/sub_main_004CB458.h"
#include "types.h"
#include "main/upstream/AnimationSlots.h"

// What gfl::grp::g3d::Light, Model and a third class of the same kind do with one of their animation slots:
// a slot of kind 1 passes the call on to its animation. The kinds go up to 5 (sub_003787B0 tells them apart). All names but the two classes' are guesses.

static inline void Call5(Unk_main_AnimSlot* slot) {
    switch (slot->kind) {
    case 0:
        break;
    case 1:
        slot->anim->v5();
        break;
    case 2:
    case 3:
    case 4:
    case 5:
        break;
    }
}

template <typename T>
static inline void CallAt5(T* object, u32 index) {
    if (object->anims != 0 && index < object->anims->count) {
        Call5(&object->anims->slots[index]);
    }
}

static inline void Call7(Unk_main_AnimSlot* slot) {
    switch (slot->kind) {
    case 0:
        break;
    case 1:
        slot->anim->v7();
        break;
    case 2:
    case 3:
    case 4:
    case 5:
        break;
    }
}

template <typename T>
static inline void CallAt7(T* object, u32 index) {
    if (object->anims != 0 && index < object->anims->count) {
        Call7(&object->anims->slots[index]);
    }
}

static inline void Call9(Unk_main_AnimSlot* slot) {
    switch (slot->kind) {
    case 0:
        break;
    case 1:
        slot->anim->v9();
        break;
    case 2:
    case 3:
    case 4:
    case 5:
        break;
    }
}

template <typename T>
static inline void CallAt9(T* object, u32 index) {
    if (object->anims != 0 && index < object->anims->count) {
        Call9(&object->anims->slots[index]);
    }
}

static inline void Call11(Unk_main_AnimSlot* slot) {
    switch (slot->kind) {
    case 0:
        break;
    case 1:
        slot->anim->v11();
        break;
    case 2:
    case 3:
    case 4:
    case 5:
        break;
    }
}

template <typename T>
static inline void CallAt11(T* object, u32 index) {
    if (object->anims != 0 && index < object->anims->count) {
        Call11(&object->anims->slots[index]);
    }
}

static inline void SetOn(Unk_main_AnimSlot* slot, bool on) {
    switch (slot->kind) {
    case 0:
        break;
    case 1:
        slot->anim->v18(on);
        break;
    case 2:
    case 3:
    case 4:
    case 5:
        break;
    }
}

template <typename T>
static inline void SetOnAt(T* object, u32 index, u32 on) {
    if (object->anims != 0 && index < object->anims->count) {
        SetOn(&object->anims->slots[index], on != 0);
    }
}

static inline bool Ask14(Unk_main_AnimSlot* slot) {
    switch (slot->kind) {
    case 0:
        break;
    case 1:
        if (slot->anim->v14() != 0) {
            return true;
        }
        break;
    case 2:
    case 3:
    case 4:
    case 5:
        break;
    }
    return false;
}

template <typename T>
static inline bool AskAt14(T* object, u32 index) {
    if (object->anims == 0) {
        return false;
    }
    if (index < object->anims->count) {
        return Ask14(&object->anims->slots[index]);
    }
    return false;
}

static inline bool Ask15(Unk_main_AnimSlot* slot) {
    switch (slot->kind) {
    case 0:
        break;
    case 1:
        if (slot->anim->v15() != 0) {
            return true;
        }
        break;
    case 2:
    case 3:
    case 4:
    case 5:
        break;
    }
    return false;
}

template <typename T>
static inline bool AskAt15(T* object, u32 index) {
    if (object->anims == 0) {
        return false;
    }
    if (index < object->anims->count) {
        return Ask15(&object->anims->slots[index]);
    }
    return false;
}

static inline bool Ask16(Unk_main_AnimSlot* slot) {
    switch (slot->kind) {
    case 0:
        break;
    case 1:
        if (slot->anim->v16() != 0) {
            return true;
        }
        break;
    case 2:
    case 3:
    case 4:
    case 5:
        break;
    }
    return false;
}

template <typename T>
static inline bool AskAt16(T* object, u32 index) {
    if (object->anims == 0) {
        return false;
    }
    if (index < object->anims->count) {
        return Ask16(&object->anims->slots[index]);
    }
    return false;
}

static inline bool Ask17(Unk_main_AnimSlot* slot) {
    switch (slot->kind) {
    case 0:
        break;
    case 1:
        if (slot->anim->v17() != 0) {
            return true;
        }
        break;
    case 2:
    case 3:
    case 4:
    case 5:
        break;
    }
    return false;
}

template <typename T>
static inline bool AskAt17(T* object, u32 index) {
    if (object->anims == 0) {
        return false;
    }
    if (index < object->anims->count) {
        return Ask17(&object->anims->slots[index]);
    }
    return false;
}

//! 0x003874A4 sub_003874A4
extern "C" void sub_003874A4(Unk_main_Object90* light) {
    CallAt5(light, 0);
}

//! 0x003874E4 sub_003874E4
extern "C" void sub_003874E4(Unk_main_Object90* light) {
    CallAt11(light, 0);
}

//! 0x00387524 sub_00387524
extern "C" void sub_00387524(Unk_main_Object90* light) {
    CallAt7(light, 0);
}

//! 0x00387564 sub_00387564
extern "C" void sub_00387564(Unk_main_Object90* light) {
    CallAt9(light, 0);
}

//! 0x003880DC sub_003880DC
extern "C" void sub_003880DC(Unk_main_vtable_005E0F20* model, u32 index) {
    CallAt11(model, index);
}

//! 0x003881A4 sub_003881A4
extern "C" void sub_003881A4(Unk_main_Object90* model, u32 index) {
    CallAt9(model, index);
}

//! 0x0039349C sub_0039349C
extern "C" void sub_0039349C(Unk_main_Object8C* object) {
    CallAt5(object, 0);
}

//! 0x00393A98 sub_00393A98
extern "C" void sub_00393A98(Unk_main_Object8C* object) {
    CallAt11(object, 0);
}

//! 0x00393B50 sub_00393B50
extern "C" void sub_00393B50(Unk_main_Object8C* object) {
    CallAt7(object, 0);
}

//! 0x003933C0 sub_003933C0
extern "C" void sub_003933C0(Unk_main_Object8C* object, u32 on) {
    SetOnAt(object, 0, on);
}

//! 0x004CA968 sub_004CA968
extern "C" bool sub_004CA968(Unk_main_Object90* light) {
    return AskAt17(light, 0);
}

//! 0x004CBD78 sub_004CBD78
extern "C" bool sub_004CBD78(Unk_main_Object8C* object) {
    return AskAt15(object, 0);
}

//! 0x004CB0AC sub_004CB0AC
extern "C" bool sub_004CB0AC(Unk_main_vtable_005E0F20* model, u32 index) {
    return AskAt17(model, index);
}

//! 0x004CB4BC sub_004CB4BC
extern "C" bool sub_004CB4BC(Unk_main_Object90* model, u32 index) {
    return AskAt14(model, index);
}

//! 0x004CB5EC sub_004CB5EC
extern "C" bool sub_004CB5EC(Unk_main_Object90* model, u32 index) {
    return AskAt16(model, index);
}

//! 0x004CB458 sub_main_004CB458
extern "C" bool sub_main_004CB458(Unk_main_vtable_005E0F20* model, u32 index) {
    return AskAt15(model, index);
}

//! 0x00387F4C sub_main_00387F4C
extern "C" void sub_main_00387F4C(Unk_main_vtable_005E0F20* self, u32 index, f32 v) {
    CallAt5(self, index);
}

//! 0x00388124 sub_main_00388124
extern "C" void sub_main_00388124(Unk_main_vtable_005E0F20* self, u32 index, f32 v) {
    CallAt7(self, index);
}
