// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DE3CC_H
#define INCLUDE_UNK_MAIN_VTABLE_005DE3CC_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DE3CC_Poly {
    virtual ~Unk_main_vtable_005DE3CC_Poly();  // slots 0,1 (the owner deletes it through slot 1)
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual int vf7();
    const u16 *m_4;  // +0x4, the message string (0x003A6330)
};

struct Unk_main_vtable_005DE3CC_Vec3 {
    f32 x, y, z;
};
// the text pane a slot draws into (only slots 33 and 34 are called here)
struct Unk_main_vtable_005DE3CC_Text {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5();
    virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15(); virtual void vf16(); virtual void vf17();
    virtual void vf18(); virtual void vf19(); virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23();
    virtual void vf24(); virtual void vf25(); virtual void vf26(); virtual void vf27(); virtual void vf28(); virtual void vf29();
    virtual void vf30(); virtual void vf31(); virtual void vf32();
    virtual void vf33(const wchar_t *str, int a);
    virtual void vf34(const u16 *str, u32 pos, u16 len);
    u8 pad_4[0x24];
    Unk_main_vtable_005DE3CC_Vec3 m_pos;  // +0x28
    u8 pad_34[0x80];
    u8 m_alpha;  // +0xb4
    u8 pad_b5[2];
    u8 m_flags;  // +0xb7
    u8 pad_b8[0x20];
    u32 m_d8;  // +0xd8
    u32 m_dc;  // +0xdc
    static void SetColors(u32 top, Unk_main_vtable_005DE3CC_Text *text, u32 bottom) {
        u32 *first = &text->m_d8;
        *first = top;
        text->m_dc = bottom;
    }
};
// linear change of a value over m_total frames
struct Unk_main_vtable_005DE3CC_Fade {
    f32 m_cur, m_to;
    u32 m_total, m_count;
    bool m_done;
    f32 m_step;
    void Start(f32 from, f32 to, u32 frames) {
        m_total = frames;
        m_cur = from;
        m_to = to;
        m_step = (to - from) / (f32)frames;
        m_count = 0;
        m_done = false;
    }
    f32 Update() {
        if (m_count < m_total && ++m_count < m_total) {
            m_cur += m_step;
            return m_cur;
        }
        m_done = true;
        return m_to;
    }
};
struct Unk_main_vtable_005DE3CC_Move {
    Unk_main_vtable_005DE3CC_Vec3 m_cur, m_to;
    u32 m_total, m_count;
    bool m_done;
    Unk_main_vtable_005DE3CC_Vec3 m_step;
    void Start(const Unk_main_vtable_005DE3CC_Vec3 &from, const Unk_main_vtable_005DE3CC_Vec3 &to, u32 frames) {
        m_cur.x = from.x;
        m_cur.y = from.y;
        m_cur.z = from.z;
        m_to = to;
        m_total = frames;
        m_step.x = (to.x - from.x) / (f32)frames;
        m_step.y = (to.y - from.y) / (f32)frames;
        m_step.z = (to.z - from.z) / (f32)frames;
        m_count = 0;
        m_done = false;
    }
    const Unk_main_vtable_005DE3CC_Vec3 &Update() {
        if (m_count < m_total && ++m_count < m_total) {
            m_cur.x += m_step.x;
            m_cur.y += m_step.y;
            m_cur.z += m_step.z;
            return m_cur;
        }
        m_done = true;
        return m_to;
    }
};
struct Unk_main_vtable_005DE3CC_Slot {
    Unk_main_vtable_005DE3CC_Text *m_0;
    Unk_main_vtable_005DE3CC_Vec3 m_4;
    Unk_main_vtable_005DE3CC_Vec3 m_10;
    Unk_main_vtable_005DE3CC_Fade m_fade;  // +0x1c
    Unk_main_vtable_005DE3CC_Move m_move;  // +0x34
    u8 pad_64[2];
    u8 m_delay;  // +0x66
    u8 pad_67;
};
// a 40-byte cursor state, copied as a block (+0x40 saved, +0x68 current)
struct Unk_main_vtable_005DE3CC_Cursor {
    u16 m_0;
    u32 m_4[9];
};

// module code.bin; vtable of 11 slots
// RTTI: gfl::str::StrWin
class Unk_main_vtable_005DE3CC {
public:
    Unk_main_vtable_005DE3CC(void* a14, u32 count, u8 b23, Unk_main_vtable_005DE3CC_Poly* heap, u32 c, u8 flag2a);  // ctor code.bin:003A7070
    virtual ~Unk_main_vtable_005DE3CC();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1, u32 a2);  // slot 3 (parameters: lower bound from code)
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5();  // slot 5
    virtual int vf6();  // slot 6
    virtual int vf7();  // slot 7
    virtual bool vf8(u32 *top, u32 *bottom);  // slot 8
    virtual void vf9();  // slot 9
    virtual u8 vf10(Unk_main_vtable_005DE3CC_Cursor *cursor);  // slot 10
    Unk_main_vtable_005DE3CC_Slot* m_4;  // +0x4, 4 fn
    Unk_main_vtable_005DE3CC_Poly *m_8;  // +0x8, 4 fn, slots called 0x4
    u32 m_c;  // +0xc, 2 fn
    Unk_main_vtable_005DE3CC_Poly *m_10;  // +0x10, 2 fn, slots called 0x1c
    void * m_14;  // +0x14, 2 fn
    u8 m_18;  // +0x18, 1 fn
    u8 unk_19[0x1];
    u16 m_1a;  // +0x1a, 1 fn
    u16 m_1c;  // +0x1c, 1 fn
    u8 m_1e;  // +0x1e, 2 fn
    u8 m_1f;  // +0x1f, 2 fn
    u8 m_20;  // +0x20, 2 fn
    u8 m_21;  // +0x21, 2 fn
    u8 m_22;  // +0x22, 1 fn
    u8 m_23;  // +0x23, 2 fn
    u8 m_24;  // +0x24, 1 fn
    u8 m_25;  // +0x25, 1 fn
    u8 m_26;  // +0x26, 1 fn
    u8 m_27;  // +0x27, 1 fn
    u8 m_28;  // +0x28, 1 fn
    u8 m_29;  // +0x29, 2 fn
    u8 m_2a;  // +0x2a, 2 fn
    u8 m_2b;  // +0x2b, 2 fn
    u8 m_2c;  // +0x2c, 2 fn
    u8 m_2d;  // +0x2d, 2 fn
    u8 unk_2E[0x2];
    u32 m_30;  // +0x30, 2 fn
    u32 m_34;  // +0x34, 2 fn
    u32 m_38;  // +0x38, 2 fn
    u8 m_3c;  // +0x3c, 2 fn
    u8 m_3d;  // +0x3d, 1 fn
    u8 m_3e;  // +0x3e, 1 fn
    u8 m_3f;  // +0x3f, 1 fn
    Unk_main_vtable_005DE3CC_Cursor m_40;  // +0x40
    Unk_main_vtable_005DE3CC_Cursor m_68;  // +0x68
    s8 m_90;  // +0x90, 2 fn
    s8 m_91;  // +0x91, 3 fn
    u8 unk_92[0x1];
    u8 m_93;  // +0x93
    u8 m_94;  // +0x94, 2 fn
};

// 32-bit layout: at least 0x95 bytes (highest member seen); allocation sites disagree or are absent
#endif
