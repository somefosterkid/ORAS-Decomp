#ifndef DLLPOROCCASE_UNK_DLLPOROCCASE_00004E90_H
#define DLLPOROCCASE_UNK_DLLPOROCCASE_00004E90_H
#include "types.h"
#include "Vec3.h"
#include "Unk_main_vtable_005DCCE8.h"
// member at +0x74 and +0x37C of the view below; constructor DllPorocCase:0x00000794 (stub)
class Unk_DllPorocCase_Part_00000794 {
public:
    Unk_DllPorocCase_Part_00000794();
    u8 unk_0[0x308];
};
// vtable DllPorocCase:0x00010AA4, derived from app::ui::UIView
class Unk_DllPorocCase_00004E90 : public Unk_main_vtable_005DCCE8 {
public:
    Unk_DllPorocCase_00004E90(void *a1, u32 a2, u32 a3, u32 a4);
    virtual ~Unk_DllPorocCase_00004E90();
    Unk_DllPorocCase_Part_00000794 m_74;
    Unk_DllPorocCase_Part_00000794 m_37c;
    u32 m_684;
    u32 m_688;
    u32 m_68c;
    u8 m_690[5];
    u32 m_698[5];
};
// temporary vector built with Vec3::Set
struct Unk_DllPorocCase_Vec3Init : public Vec3 {
    Unk_DllPorocCase_Vec3Init(f32 px, f32 py, f32 pz) { Set(px, py, pz); }
};
// the function-local statics block: the guard word of the object at 0x00015048
struct Unk_DllPorocCase_Statics_000149CC {
    u8 unk_0[0x14];
    u32 m_14;
};
struct Unk_DllPorocCase_Object_00015048 {
    u8 unk_0[8];
    s32 m_8;
};
// the same object as a type with a constructor, for a function-local static
struct Unk_DllPorocCase_Local_00015048 {
    Unk_DllPorocCase_Local_00015048() { m_8 = 0x2A; }
    u8 unk_0[8];
    s32 m_8;
};
#endif
