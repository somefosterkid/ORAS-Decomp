#ifndef NW_LYT_PANE_H
#define NW_LYT_PANE_H

#include "types.h"
#include "Vec3.h"

namespace nw {
namespace lyt {

struct Material;

// nw::lyt::Pane (vtable Unk_main_vtable_005DBF28 for the Picture-like pane that owns the array at +0x160).
// Offsets are the game's; names follow NintendoWare Layout conventions where the code agrees.
// Fields of subclasses seen through this vtable (not base fields): +0x138..0x144 floats, +0x159 byte,
// +0x15C/0x160 pointers (0x160: array of 8-byte entries, count u8 at +0x168), +0x164 pointer, +0x169 byte.
struct Pane {
    u8 unk_04[8];
    void* m_ptr0C;       // +0x0C
    u8 unk_10[4];
    void* m_ptr14;       // +0x14 read 11 times
    u8 unk_18[8];
    void* m_ptr20;       // +0x20
    u8 unk_24[4];
    Vec3 m_translate;    // +0x28..+0x33
    Vec3 m_rotate;       // +0x34..+0x3F
    u8 unk_40[8];
    f32 m_width;         // +0x48
    f32 m_height;        // +0x4C
    f32 m_globalMtx[12]; // +0x50..+0x7F (3x4, written by CalculateMtx)
    u8 unk_80[0x34];
    u8 m_alpha;          // +0xB4
    u8 m_globalAlpha;    // +0xB5
    u8 m_flagB6;         // +0xB6
    u8 m_flag;           // +0xB7
    char m_name[24];     // +0xB8

    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void SetVtxColorElement(u32 idx, u8 value);               // +0x18
    virtual void Slot1C();
    virtual void SetColorElementImpl(u32 idx, u8 val);                // +0x20
    virtual u32 GetMaterialNum();                                     // +0x24
    virtual Material* GetMaterial(u32 idx);                           // +0x28
    virtual void Slot2C();
    virtual Pane* FindPaneByName(const char* name, bool bRecursive); // +0x30
    virtual void Slot34();
    virtual void Slot38();
    virtual void CalculateMtx(void* drawInfo);                        // +0x3C
    virtual void Slot40();
    virtual void BindAnimation(void* anim, bool bRecur, bool bDis);   // +0x44
    virtual void Slot48();
    virtual void UnbindAnimation(void* anim, bool bRecur);            // +0x4C
    virtual void Slot50();
    virtual void Slot54();
    virtual void Slot58();
    virtual void Slot5C();
    virtual void SetAnimationEnable(void* anim, bool en, bool bRec);  // +0x60
    virtual void Slot64();
    virtual void Draw(void* drawInfo);                                // +0x68

    // translate, rotate, scale and size as one row of ten floats (the order the animation curves use)
    void SetSRTElement(u32 idx, f32 value) {
        f32* srt = &m_translate.x;
        srt[idx] = value;
        if (idx < 8) {
            m_flag &= 0xCF;
        }
    }
    void SetVisible(bool visible) { m_flag = (m_flag & 0xFE) | (visible ? 1 : 0); }
    void SetTranslate(const Vec3* v);
    void SetColorElement(u32 idx, u8 val);
    void UnbindAnimationOne(bool bRecur);
};

}  // namespace lyt
}  // namespace nw

#endif
