#ifndef NW_SND_SOUNDMANAGER_H
#define NW_SND_SOUNDMANAGER_H

#include "types.h"
#include <stddef.h>
#include "Unk_DList.h"
#include "Unk_DListOwner.h"
#include "nw_ut_LinkIter.h"

struct Unk_main_vtable_005DC398;
void sub_00165F10(void *alloc, void *node);

extern "C" void sub_main_0032EAD4(Unk_main_vtable_005DC398 *sound, s32 priority, s32 ambientPriority);
extern "C" void sub_main_00127CF8(Unk_main_vtable_005DC398 *sound, s32 fadeFrames);

// Current priority of a sound: usat in the game.
template <typename T>
inline T Unk_Clamp(T value, T min, T max) {
    return value < min ? min : (value > max ? max : value);
}

// The same in the loop of Unk_SoundManager::Insert; there the game loads both bounds into registers before the compares.
template <typename T>
inline T Unk_ClampAssign(T value, T min, T max) {
    if (value > max) {
        value = max;
    } else if (value < min) {
        value = min;
    }
    return value;
}

// The pool of one kind of sound in the archive player (+0x20, +0x6c, +0xb8 of Unk_main_vtable_005DC360). The names are
// guesses; the code is inlined three times in 0x0032C1A4.
template <typename Sound>
class Unk_SoundManager {
public:
    Sound *Alloc(s32 priority, s32 ambientPriority) {
        const s32 allocPriority = Unk_Clamp<s32>(priority + ambientPriority, 0, 127);
        Sound *sound = 0;
        while (sound == 0) {
            if (m_14.m_list.m_count != 0) {
                sound = FromLink(m_14.m_head.m_prev);
                sub_00165F10(&m_14.m_list, m_14.m_head.m_prev);
            } else {
                Sound *lowest = GetLowest();
                if (lowest == 0) {
                    return 0;
                }
                if (Unk_Clamp<s32>(lowest->m_99 + lowest->m_50, 0, 127) > allocPriority) {
                    return 0;
                }
                sub_main_00127CF8(lowest, 0);
            }
        }
        sound->vf3();
        sub_main_0032EAD4(sound, priority, ambientPriority);
        Insert(sound, allocPriority);
        return sound;
    }

private:
    static Sound *FromLink(Unk_DNode *node) {
        return reinterpret_cast<Sound *>(reinterpret_cast<u8 *>(node) - offsetof(Sound, m_linkF4));
    }
    Sound *GetLowest() {
        if (m_8.m_list.m_count == 0) {
            return 0;
        }
        return FromLink(m_8.m_head.m_prev);
    }
    void Insert(Sound *sound, s32 allocPriority) {
        typedef nw::ut::LinkIter<Unk_DNode> Iter;
        Iter it(m_8.m_head.m_prev);
        for (; it != Iter(&m_8.m_head); it = Iter(it.Get()->m_prev)) {
            Sound *other = FromLink(it.Get());
            if (Unk_ClampAssign<s32>(other->m_99 + other->m_50, 0, 127) > allocPriority) {
                break;
            }
        }
        sub_0017A868(&m_8.m_list, it.Get(), &sound->m_linkF4);
    }

    void *m_0;  // +0x0, buffer
    u32 m_4;  // +0x4, buffer size
    Unk_DListHead m_8;  // +0x8, sounds in use, lowest priority first
    Unk_DListHead m_14;  // +0x14, free sounds
};

#endif
