//! 0x00350B60 sub_main_00350B60
#include "types.h"
#include "Unk_main_vtable_005DD24C.h"

extern "C" void sub_main_00350FC0(Unk_main_vtable_005DD24C *self, Unk_main_005DD24C_Button *button, u8 state);
extern "C" void sub_main_0035113C(Unk_main_vtable_005DD24C *self, Unk_main_005DD24C_Button *button);

static __forceinline void SetState(Unk_main_vtable_005DD24C *self, Unk_main_005DD24C_Button *button, const u8 &state)
{
    sub_main_00350FC0(self, button, state);
    button->m_state = state;
}

static __forceinline void UpdateIdle(Unk_main_vtable_005DD24C *const &self, Unk_main_005DD24C_Button *button)
{
    const Unk_main_vtable_005DD3E4 *controller = self->m_c;
    const Unk_main_vtable_005DD064 *current = controller->m_c;
    if (controller->m_11 != 0 && controller->m_14 == button->m_ref.m_window && controller->m_18 == button->m_ref.m_index) {
        SetState(self, button, 3);
    } else if (button->m_ref.m_window == current && button->m_ref.m_index == button->m_ref.m_window->m_2c) {
        SetState(self, button, 2);
    }
}

static __forceinline void UpdateFocusLost(Unk_main_vtable_005DD24C *self, Unk_main_005DD24C_Button *button)
{
    const Unk_main_vtable_005DD064 *current = self->m_c->m_c;
    const Unk_main_vtable_005DD064 *window = button->m_ref.m_window;
    if (!(window == current && button->m_ref.m_index == window->m_2c)) { if (window == current && button->m_ref.m_index != window->m_2c) {
        SetState(self, button, 0);
    }
} else { SetState(self, button, 2);
}
}

static __forceinline void UpdateTouched(Unk_main_vtable_005DD24C *self, Unk_main_005DD24C_Button *button)
{
    const Unk_main_vtable_005DD3E4 *controller = self->m_c;
    const Unk_main_vtable_005DD064 *window = button->m_ref.m_window;
    if (window == controller->m_c && window->m_2c == button->m_ref.m_index && window->m_30 != 0) {
        if (window->m_31 != 1) {
            SetState(self, button, 6);
        } else {
            SetState(self, button, 5);
        }
    } else if (controller->m_11 == 0) {
        if (controller->m_25 != 1) {
            SetState(self, button, 4);
        } else {
            SetState(self, button, 7);
        }
    }
}

static __forceinline void UpdateDone(Unk_main_vtable_005DD24C *self, Unk_main_005DD24C_Button *button)
{
    SetState(self, button, 0);
}

extern "C" void sub_main_00350B60(Unk_main_vtable_005DD24C *self, Unk_main_005DD24C_Button *button)
{
    switch (button->m_state) {
    default:
        sub_00126174(0, 0, 0);
        break;
    case 0:
        Unk_main_vtable_005DD24C* a_11 = self;
        UpdateIdle(a_11, button);
        return;
    case 1:
        UpdateFocusLost(self, button);
        return;
    case 2:
        sub_main_0035113C(self, button);
        return;
    case 3:
        UpdateTouched(self, button);
        return;
    case 5:
    case 6:
        return;
    case 4:
        if (self->vf25(button->m_id) != 0) {
            break;
        }
        return;
    case 7:
        if (self->vf23(button->m_id) != 0) {
            break;
        }
        return;
    case 8:
        if (self->vf24(button->m_id) != 0) {
            break;
        }
        return;
    case 10:
        break;
    }
    UpdateDone(self, button);
}
