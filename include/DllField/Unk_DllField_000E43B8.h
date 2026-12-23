#ifndef DLLFIELD_UNK_DLLFIELD_000E43B8_H
#define DLLFIELD_UNK_DLLFIELD_000E43B8_H
#include "types.h"
#include "Vec3.h"
// Names are guesses from use; only the offsets and vtable slots are the game's.
struct Unk_DllField_000E43B8_Color {
    f32 r;
    f32 g;
    f32 b;
    f32 a;
    Unk_DllField_000E43B8_Color(f32 r_, f32 g_, f32 b_, f32 a_) : r(r_), g(g_), b(b_), a(a_) {}
};
class Unk_DllField_000E43B8_Model {
public:
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03(); virtual void vf04();
    virtual void vf05(); virtual void vf06(); virtual void vf07(); virtual void vf08(); virtual void vf09();
    virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13(); virtual void vf14();
    virtual void vf15(); virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19();
    virtual void vf20(s32 index, s32 kind, const Unk_DllField_000E43B8_Color *color);
    virtual void vf21(s32 index, s32 kind, Unk_DllField_000E43B8_Color *color);
};
class Unk_DllField_000E43B8_Owner {
public:
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03(); virtual void vf04();
    virtual void vf05(); virtual void vf06(); virtual void vf07(); virtual void vf08(); virtual void vf09();
    virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13(); virtual void vf14();
    virtual void vf15(); virtual void vf16();
    virtual f32 vf17();
    virtual f32 vf18();
};
struct Unk_DllField_000E43B8_Entry {
    void *m_0;
    u8 unk_4[4];
    Unk_DllField_000E43B8_Model *m_8;
    u8 unk_C[4];
    Vec3 m_10;
};
#endif
