//! 0x00393B90 sub_main_00393B90
#include "types.h"
#include "main/upstream/AnimationSlots.h"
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
extern "C" void sub_main_00393B90(Unk_main_Object8C *object) {
    CallAt9(object, 0);
}
