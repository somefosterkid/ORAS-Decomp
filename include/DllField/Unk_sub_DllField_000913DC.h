#ifndef UNK_SUB_DLLFIELD_000913DC_H
#define UNK_SUB_DLLFIELD_000913DC_H
#include "types.h"
#include "Vec2f.h"
struct FieldEvActor;
struct FieldGameSys;
// object at +0x84; only the block at +0xB80 is handed on (to the screen projection)
struct Unk_sub_DllField_000913DC_View {
    u8 m_000[0xB80];
    u8 m_b80[4];
};
// argument of sub_DllField_000913DC: places two markers at the screen positions of two actors
struct Unk_sub_DllField_000913DC {
    u8 m_00[0x78];
    FieldGameSys *m_78;
    void *m_7c;
    void *m_80;
    Unk_sub_DllField_000913DC_View *m_84;
    Vec2f m_88;
    f32 m_90;
    Vec2f m_94;
    f32 m_9c;
    u8 m_a0[0xC8 - 0xA0];
    FieldEvActor *m_c8;
};
#endif
