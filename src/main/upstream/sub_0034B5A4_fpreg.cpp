//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_0034B5A4.cpp
// file: src/main/unsorted/_ZN3app4tool13ButtonManager20SingleProcessManager3vf2EPvS3_b__0x0034B5A4.cpp
// The class names are the game's; member, struct and helper names are guesses.
#include "types.h"
#include "main/app_tool_ButtonManager.h"

//! 0x0034B5A4 _ZN3app4tool13ButtonManager20SingleProcessManager3vf2EPvS3_b
extern "C" {
void sub_0014EA9C(u32 a, u32 b, u32 c);
bool sub_004C79F8(void* touch);
bool sub_0010E144(void* keys, bool a);
bool sub_0034C268(app::tool::ButtonManager::Button* button, void* touch, void* keys, bool a);
bool sub_0034C044(app::tool::ButtonManager::Button* button, void* touch, void* keys, bool a);
bool sub_0034BE98(app::tool::ButtonManager::Button* button, void* touch);
bool sub_0034C6AC(app::tool::ButtonManager::Button* button, void* touch);
bool sub_0034C3F8(app::tool::ButtonManager::Button* button, void* touch);
}
static bool Press(app::tool::ButtonManager::Button* button, void* touch, void* keys, bool again) {
    if (!button->m_keep) {
        button->m_flags[0] = 0;
        button->m_flags[1] = 0;
        button->m_flags[2] = 0;
        button->m_flags[3] = 0;
    }
    switch (button->m_kind) {
    default:
        sub_0014EA9C(0, 0, 0);
    case 0:
    case 2:
        return sub_0034C268(button, touch, keys, again);
    case 1:
        return sub_0034C044(button, touch, keys, again);
    }
}

static bool Hold(app::tool::ButtonManager::Button* button, void* touch, void* keys) {
    button->m_flags[0] = 0;
    switch (button->m_kind) {
    default:
        sub_0014EA9C(0, 0, 0);
    case 0:
        return sub_0034BE98(button, touch);
    case 1:
        if (button->m_toggle) {
            return sub_0034C6AC(button, touch);
        }
        return sub_0034C3F8(button, touch);
    case 2:
        sub_0034C268(button, touch, keys, 1);
        return sub_0034BE98(button, touch);
    }
}

void app::tool::ButtonManager::SingleProcessManager::vf2(void* touch, void* keys, bool enabled) {
    switch (m_0C) {
    default:
        sub_0014EA9C(0, 0, 0);
    case 0:
        m_10 = *m_08;
        if (enabled && ((touch != 0 && sub_004C79F8(touch)) || (keys != 0 && sub_0010E144(keys, false)))) {
            for (u32 i = 0; i < *m_08; i++) {
                if (Press(m_04[i], touch, keys, false)) {
                    m_10 = i;
                    m_0C = 1;
                    break;
                }
            }
        }
        break;
    case 1:
        void* usedTouch = 0;
        void* usedKeys = 0;
        if (enabled) {
            usedTouch = touch;
            usedKeys = keys;
        }
        if (Hold(m_04[m_10], usedTouch, usedKeys)) {
            m_0C = 0;
        }
        break;
    }
}

