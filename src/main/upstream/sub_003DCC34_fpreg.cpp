//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_003DCC34.cpp
// file: src/main/unsorted/_ZN5field15GameOverMessage3vf2Ev__0x003DCC34.cpp
// Steps of game, field and other screens. All names are guesses.
#include "types.h"
#include "main/upstream/sub_003DCC34_classes.h"

//! 0x003DCC34 _ZN5field15GameOverMessage3vf2Ev
extern "C" {
extern const u32 data_00587250[];
extern const u8 data_0066EC78[];
void* sub_0012BCA4(u32 id);
void* sub_001120AC(void* parent, u32 id, u32 size, u32 a, u32 b);
void* sub_001235A8(u32 size, void* heap);
void* sub_00117514(void* graphics);
void sub_0037189C(void* screens, t_00112090* item);
void* sub_00372020(void* system, t_00112090* item, void* file, u32 a, u32 b, u32 c, u32 d);
void* sub_0011DB6C(void* system, void* resource, u32 a, const u32* b, u32 c, u32 d, const void* setup, u32 count, u32 e, u32 f);
void sub_0011DA70(void* window, u32 id, u32 value);
const void* sub_0011FCC4(u32 kind);
void sub_00450C10(void* words, u32 at, void* name);
void sub_00139A34(void* messages, u32 index, void* out);
void sub_0013D2D8(void* words, void* out, void* from);
void* sub_004C8CE0(void* layout, u32 id);
void sub_004195F4(void* pane, void* text, s32 a);
void* sub_00112090(void* memory, void* heap);
void* sub_00111B94(void* memory, const u32* size, t_00112090* first, t_00112090* second);
void* sub_0011CA2C(void* memory, void* heap, u32 file, u32 mode);
void* sub_0012B740(void* memory, u32 length, void* heap);
void* sub_00120D18(void* memory, void* heap);
}
inline void* operator new(__typeof__(sizeof(0)) size, void* heap) throw() {
    return sub_001235A8(size, heap);
}

static t_0011EAF4* MakeMessages(void* const& heap, u32 file) {
    return new (heap) t_0011EAF4(sub_0011FCC4(8), file, heap, 0, 5);
}

namespace field {
static void* MakeSystem(t_00112090* item) {
    void* heap = item->m_heap;
    u32 size = data_00587250[1];
    void* made = sub_001235A8(4, heap);
    if (made != 0) {
        made = sub_00111B94(made, &size, item, item);
    }
    return made;
}

static void* MakeText(GameOverMessage* me) {
    void* made = sub_001235A8(0x10, me->m_heap);
    if (made != 0) {
        made = sub_0012B740(made, 0x100, me->m_heap);
    }
    return made;
}

u32 GameOverMessage::vf2() {
    void* graphics = m_game->m_graphics;
    m_heap = sub_001120AC(sub_0012BCA4(0x16), 0x110, 0x200000, 0, 0);
    m_deviceHeap = sub_001120AC(sub_0012BCA4(0x17), 0x111, 0x800000, 0, 0);
    void* item = sub_001235A8(0xC, this->m_heap);
    if (item != 0) {
        item = sub_00112090(item, this->m_deviceHeap);
    }
    this->m_item = static_cast<t_00112090*>(item);
    m_screens = sub_00117514(graphics);
    sub_0037189C(m_screens, m_item);
    m_layouts = MakeSystem(m_item);
    {  // needed for the match
        void* made = sub_001235A8(0x78, this->m_heap);
        if (made != 0) {
            made = sub_0011CA2C(made, this->m_heap, 0xE8, 5);
        }
        this->m_file = made;
    }
    m_resource = sub_00372020(m_layouts, m_item, m_file, 0, 1, 1, 0);
    m_layout = sub_0011DB6C(m_layouts, m_resource, 1, data_00587250, 1, 1, data_0066EC78, 1, 1, 0);
    sub_0011DA70(m_layout, 0, 0);
    m_step = 0;
    m_text = MakeText(this);
    m_from = MakeText(this);
    m_messages = MakeMessages(m_heap, 0x7E);
    void* made = sub_001235A8(0x28, this->m_heap);
    if (made != 0) {
        made = sub_00120D18(made, this->m_heap);
    }
    this->m_words = made;
    u32 id = m_player->female == 0 ? 3 : 2;
    sub_00450C10(m_words, 1, m_player->name);
    sub_00139A34(m_messages, id, m_from);
    sub_0013D2D8(m_words, m_text, m_from);
    sub_004195F4(sub_004C8CE0(m_layout, 0), m_text, -1);
    return 1;
}

}
