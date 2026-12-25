// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLBATTLE_VTABLE_000E5EE0_H
#define INCLUDE_UNK_DLLBATTLE_VTABLE_000E5EE0_H

#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5E8C.h"
#include "DllBattle/Sheet0034CE9C.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5E68.h"
#include "Unk_main_small_00353EDC.h"
#include "DllField/Unk_DllField_Misc3.h"

// 28-byte rows of the table at data_DllBattle_000D81C0 (only +8 is read here)
struct Unk_DllBattle_CategoryRow28 {
    u8 m_0;  // below 6: the row shows that item of the page
    u8 unk_1[3];
    u32 m_4;
    u32 m_8;
    u8 m_c;
    u8 m_d;
    u8 m_e;
    u8 m_f;
    u8 m_10;
    u8 unk_11[3];
    u32 m_14;
    u32 m_18;
};
extern const Unk_DllBattle_CategoryRow28 data_DllBattle_000D81C0[];

// one owned item of a bag pocket, and the pocket itself (copied whole from the parameters by DllBattle:000A16B8)
struct Unk_DllBattle_ItemSlot {
    u16 m_id;
    u16 m_num;
};
struct Unk_DllBattle_ItemPocket {
    u32 m_count;
    Unk_DllBattle_ItemSlot m_items[32];

    // pages of six items, at least one
    u8 GetPageNum() const {
        u8 n = (m_count + 5) / 6;
        return n ? n : 1;
    }
    const Unk_DllBattle_ItemSlot &GetItem(u8 i) const { return m_items[i]; }
};

// message ids of the rows that show items
struct Unk_DllBattle_ItemRowMsgs {
    u32 m_name;
    u32 m_num;
    u32 m_8;
};
extern Unk_DllBattle_ItemRowMsgs data_DllBattle_000D82BC[];

struct Unk_DllBattle_Params12 {
    u8 m_kind;
    u8 unk_1[0x3];
    u32 m_4;
    u32 m_8;
};

class Unk_DllBattle_vtable_000E5EE0;
u32 f_DllBattle_000A1A24(Unk_DllBattle_vtable_000E5EE0* self);
void sub_003016E0(void* dst, u32 size, u32 a, void* b);
void sub_003016E0(void* dst, u32 size);  // two-argument callers (field)
void f_DllBattle_00053594(Unk_DllBattle_vtable_000E5EE0* self, u8 a, u8 b);
void f_DllBattle_00053500(Unk_DllBattle_vtable_000E5EE0* self);
void f_DllBattle_000533B4(Unk_DllBattle_vtable_000E5EE0* self);
void f_DllBattle_0005335C(Unk_DllBattle_vtable_000E5EE0* self);

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllBattle_vtable_000E5EE0_Poly {
    virtual ~Unk_DllBattle_vtable_000E5EE0_Poly();  // slots 0,1 (D1,D0)
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12(u32 a1);
};

// module DllBattle; vtable of 7 slots
// RTTI: btl::app::ItemList
//   base btl::app::IItemList at +0x0
class Unk_DllBattle_vtable_000E5EE0 : public Unk_DllBattle_vtable_000E5E8C {
public:
    //softfp-evidence: the callers move the position in r3 and stack words; DllBattle:00057FA8 loads it with vldmia
    __softfp Unk_DllBattle_vtable_000E5EE0(Unk_main_Heap *heap0, Unk_main_Heap *heap1, Unk_DllBattle_ScreenPos pos);
    virtual ~Unk_DllBattle_vtable_000E5EE0();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4(u8 a1);  // slot 4 (parameters: lower bound from code)
    // slot 5, draws a number into a pane
    virtual void vf5(void *ctrl, u32 pane, u32 value, u32 digits, u32 a5, u32 a6);
    virtual void vf6(const Unk_DllBattle_Params12* p);  // slot 6
    u8 unk_CC[0x4];
    Unk_DllBattle_vtable_000E5EE0_Poly *m_d0;  // +0xd0, 2 fn, slots called 0x4
    Unk_DllBattle_Params12 m_d4;  // +0xd4..0xdf
    u8 m_e0;  // +0xe0, 2 fn
    u8 unk_E1[0x3];
    u32 m_e4;  // +0xe4, 1 fn
    Unk_0014D580 *m_e8;  // +0xe8, 6 fn
    u32 m_ec;  // +0xec, 2 fn
    Unk_main_Sheet0034CE9C *m_f0;  // +0xf0, 4 fn, slots called 0x4
    Unk_Tiny65_E *m_f4;  // +0xf4, 3 fn
    Unk_DllBattle_ItemPocket m_f8[4];
    u32 m_308;  // +0x308, 2 fn
    u8 m_30c;  // +0x30c, 2 fn
    u8 m_30d;  // +0x30d, 1 fn
    u8 m_30e;  // +0x30e, 1 fn
    u8 m_30f;  // +0x30f, 2 fn
};

// 32-bit layout: at least 0x310 bytes (highest member seen); allocation sites disagree or are absent
#endif
