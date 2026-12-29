//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattleVideoSave/unsorted/f_DllBattleVideoSave_0000054C.cpp
// file: src/main/unsorted/f_DllBattleVideoSave_0000054C__DllBattleVideoSave_0x0000054C.cpp
// Type and field names are guesses.
#include "types.h"
#include "DllBattleVideoSave/upstream/f_DllBattleVideoSave_0000054C_classes.h"

//! DllBattleVideoSave:0x0000054C f_DllBattleVideoSave_0000054C
extern "C" {
extern const Unk_VideoButton data_DllBattleVideoSave_00003090[2];
extern const u32 data_DllBattleVideoSave_00003088[2];
u32 f_DllBattleVideoSave_000001C0(void* view);
u32 f_DllBattleVideoSave_000001C8(void* view);
void f_DllBattleVideoSave_000001D0(void* text, u32);
void f_DllBattleVideoSave_000001D8(void* view, u32);
u32 f_DllBattleVideoSave_000001E0(void* view);
u32 f_DllBattleVideoSave_000001E8(void* keys, u32, u32);
void f_DllBattleVideoSave_000001F0(u32 sound, u32, s32, u32);
void f_DllBattleVideoSave_000001F8(void* view, u32 id, s32);
void* f_DllBattleVideoSave_00000180(Unk_VideoSaveMenu* me, u32);
void f_DllBattleVideoSave_00000188(void* text, void* page, u32);
void f_DllBattleVideoSave_00000200(void* view, u32 id);
u32 f_DllBattleVideoSave_00000208(void* keys, u32, u32);
}
static void Select(Unk_VideoSaveMenu* me, s32 at) {
    f_DllBattleVideoSave_00000188(me->m_text, f_DllBattleVideoSave_00000180(me, 1), data_DllBattleVideoSave_00003088[at]);
    me->m_cursor = at;
}

static s32 Next(s32 at) {
    at++;
    return at & 1;
}

static void Beep(u32 sound) {
    f_DllBattleVideoSave_000001F0(sound, 0, -1, 0);
}

extern "C" bool f_DllBattleVideoSave_0000054C(Unk_VideoSaveMenu* me) {
    if (f_DllBattleVideoSave_000001C0(me->m_view)) {
        for (s32 i = 0; i < 2; i++) {
            u32 id = f_DllBattleVideoSave_000001C8(me->m_view);
            if (data_DllBattleVideoSave_00003090[i].id == id) {
                me->m_cursor = i;
            }
        }
        f_DllBattleVideoSave_000001D0(me->m_text, 0);
        f_DllBattleVideoSave_000001D8(me->m_view, 0);
        return true;
    }
    if (!f_DllBattleVideoSave_000001E0(me->m_view) && me->m_isOpen == 1) {
        if (f_DllBattleVideoSave_000001E8(me->m_keys, 0x10, 0)) {
            f_DllBattleVideoSave_000001F0(0x60001, 0, -1, 0);
            f_DllBattleVideoSave_000001F8(me->m_view, data_DllBattleVideoSave_00003090[me->m_cursor].id, -1);
            f_DllBattleVideoSave_00000200(me->m_view, data_DllBattleVideoSave_00003090[me->m_cursor].id);
        } else if (f_DllBattleVideoSave_000001E8(me->m_keys, 0x20, 0)) {
            f_DllBattleVideoSave_000001F0(0x60003, 0, -1, 0);
            Select(me, 1);
            f_DllBattleVideoSave_00000200(me->m_view, data_DllBattleVideoSave_00003090[1].id);
        } else if (f_DllBattleVideoSave_00000208(me->m_keys, 4, 0)) {
            if (me->m_cursor == 0) {
                me->m_cursor = 1;
            } else {
                me->m_cursor--;
            }
            Beep(0x60004);
            Select(me, me->m_cursor);
        } else if (f_DllBattleVideoSave_00000208(me->m_keys, 8, 0)) {
            me->m_cursor = Next(me->m_cursor);
            Beep(0x60004);
            Select(me, me->m_cursor);
        }
    }
    return false;
}

