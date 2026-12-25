// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DF24C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DF24C_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"
#include "RemovedCall.h"
#include "iface/Unk_iface_field_EventShopBuyCall_IState.h"
#include "main/Unk_main_ShopItemList.h"
#include "Unk_main_vtable_005DD490.h"
struct Unk_main_vtable_005DF24C_Poly_4;
struct Unk_main_vtable_005DF24C_Poly_1C;

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DE89C;  // classgrow: pointee of a member
struct Unk_main_vtable_005DF24C_Poly {
    virtual ~Unk_main_vtable_005DF24C_Poly();  // slots 0,1
    virtual void vf2(u32 a1);
    virtual void vf3();
    virtual void vf4(u32 a1);
    virtual void vf5(u32 a1);
    Unk_main_vtable_005DF24C_Poly_4 *m_4;  // +0x4, landlint_m2c owner fold
    s32 m_8;  // +0x8, landlint_m2c owner fold
    u8 pad_C[0x8];
    s32 m_14;  // +0x14, landlint_m2c owner fold
    s32 m_18;  // +0x18, landlint_m2c owner fold
    Unk_main_vtable_005DF24C_Poly_1C *m_1c;  // +0x1c, landlint_m2c owner fold
    u8 pad_20[0x8];
    s32 m_28;  // +0x28, landlint_m2c owner fold
    u8 pad_2C[0x4];
    s32 m_30;  // +0x30, landlint_m2c owner fold
};

struct Unk_main_Heap;
struct Unk_main_00345B98_System;

// module code.bin; vtable of 6 slots
// RTTI: field::EventShopBuyCall
//   base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0)
class Unk_main_vtable_005DF24C : public Unk_main_vtable_005D47C0 {
public:
    Unk_main_vtable_005DF24C(Unk_main_Heap *heap);
    virtual ~Unk_main_vtable_005DF24C();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3(u32 a1);  // slot 3 (overrides the base)
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    // the selected entry: the first row shown (m_1c) plus the cursor row on the screen (m_18)
    s32 selectedIndex() const { return m_18 + m_1c; }
    // ends the state shown now; the caller stores the next one
    void deleteState() {
        if (m_244 != 0) {
            sub_removed(0, 0, 0);
            delete m_244;
        }
    }

    s32 m_18;  // +0x18, cursor row on the screen (0..6)
    s32 m_1c;  // +0x1c, first row shown
    u8 m_20;  // +0x20, classgrow: game access sites
    u8 m_21;  // +0x21, classgrow: game access sites
    u8 unk_22[0x2];
    s32 m_24;  // +0x24, classgrow: game access sites
    Unk_main_ShopItemList m_28;  // +0x28, the goods; its count is at +0x210
    u8 unk_214[0x1c];
    Unk_main_vtable_005DF24C_Poly * m_230;  // +0x230, 2 fn
    u8 m_234;  // +0x234, 1 fn
    u8 m_235;  // +0x235, classgrow: game access sites
    u8 unk_236[0x2];
    Unk_main_vtable_005DF24C_Poly *m_238;  // +0x238, 1 fn, slots called 0x14
    u8 m_23c;  // +0x23c, 1 fn
    u8 unk_23D[0x3];
    Unk_main_vtable_005DF24C_Poly *m_240;  // +0x240, 1 fn, slots called 0x4,0x10
    Unk_iface_field_EventShopBuyCall_IState *m_244;  // +0x244, the state running now
    u32 m_248;  // +0x248, 1 fn
    u32 m_24c;  // +0x24c, classgrow: game access sites
    s8 m_250;  // +0x250, classgrow: game access sites
    u8 unk_251[0x3];
    void * m_254;  // +0x254, 1 fn
    void * m_258;  // +0x258, 1 fn
    Unk_main_vtable_005DD490 m_25c;  // +0x25c, the heaps; field_4 (+0x260) is the heap of the states
    Unk_main_00345B98_System *m_274;  // +0x274, the layouts of the screen
    void *m_278;  // +0x278, the pad input 004C86EC / 004C863C test
    Unk_main_vtable_005DF24C_Poly *m_27c[4];  // +0x27c, deleted by 0x003E787C
    u32 m_28c;  // +0x28c, classgrow: game access sites
    u32 m_290;  // +0x290, DllField:0x0005A3E0 stores six words from +0x28c on
    u32 m_294;  // +0x294
    s32 m_298;  // +0x298, ThankYouState hands it to 003E5BFC
    u32 m_29c;  // +0x29c, classgrow: game access sites
    u32 m_2a0;  // +0x2a0
    u8 m_2a4;  // +0x2a4, 1 fn
    u8 m_2a5;  // +0x2a5, 1 fn
    u8 unk_2A6[0x2];
    s32 m_2a8;  // +0x2a8, a message number shown with the total
    u32 m_2ac;  // +0x2ac, classgrow: game access sites
    Unk_main_vtable_005DF24C_Poly *m_2b0;  // +0x2b0, 2 fn, slots called 0x4
    Unk_main_vtable_005DE89C *m_2b4;  // classgrow: game access sites: was void *
    void *m_2b8;  // +0x2b8, 1 fn  // fieldinfer: was u32, 2 fn (asm)
    void *m_2bc;  // +0x2bc, cleared by the constructor
    u16 m_2c0;  // +0x2c0, set with m_2c2 and m_2bc by code.bin 0x003E5410
    u16 m_2c2;  // +0x2c2; the event's allocation is 0x2c4 bytes (DllField:0x00052DE8)
};

// 32-bit layout: 0x2c4 bytes (DllField allocation sites)
#endif
