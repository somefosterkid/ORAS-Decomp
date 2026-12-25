// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELDEVENTSCREENEFFECTVTABLE_00001030_H
#define INCLUDE_UNK_DLLFIELDEVENTSCREENEFFECTVTABLE_00001030_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllFieldEventScreenEffectVtable_00001030_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2();
    virtual void vf3(u32 a1, u32 a2, u32 a3);
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13(u32 a1);
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53(u32 a1, u32 a2);
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61(u32 a1, u32 a2);
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66(u32 a1, u32 a2, u32 a3);
};

class Unk_main_Heap;
extern "C" void *sub_main_001235A8(__typeof__(sizeof(0)) size, Unk_main_Heap *heap);

// module DllFieldEventScreenEffect; vtable of 6 slots
// RTTI: ...::EventScreenEffect
//   base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0)
class Unk_DllFieldEventScreenEffectVtable_00001030 : public Unk_main_vtable_005D47C0 {
public:
    // hand-added: the creator in DllFieldEventFlash inlines the constructor
    __forceinline Unk_DllFieldEventScreenEffectVtable_00001030(void *heap) : Unk_main_vtable_005D47C0(heap) { m_18 = 0; }
    static void *operator new(__typeof__(sizeof(0)) size, Unk_main_Heap *heap) throw() { return sub_main_001235A8(size, heap); }
    virtual ~Unk_DllFieldEventScreenEffectVtable_00001030();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3(u32 a1);  // slot 3 (overrides the base)
    virtual void vf4(u32 a1);  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    u32 m_18;  // +0x18, 2 fn
    u32 m_1c;  // +0x1c, 1 fn
    u32 m_20;  // +0x20, 1 fn
    u32 m_24;  // +0x24, 1 fn
    u32 m_28;  // +0x28, 1 fn
    u32 m_2c;  // +0x2c, 1 fn
    void * m_30;  // +0x30, 2 fn
    void * m_34;  // +0x34, 2 fn
    Unk_DllFieldEventScreenEffectVtable_00001030_Poly *m_38;  // +0x38, 2 fn, slots called 0x34
    Unk_DllFieldEventScreenEffectVtable_00001030_Poly *m_3c;  // +0x3c, 2 fn, slots called 0x4
    Unk_DllFieldEventScreenEffectVtable_00001030_Poly *m_40;  // +0x40, 2 fn, slots called 0x4
    u32 m_44;  // +0x44, 1 fn
    u32 m_48;  // +0x48, 1 fn
    u32 m_4c;  // +0x4c, 1 fn
    Unk_DllFieldEventScreenEffectVtable_00001030_Poly *m_50;  // +0x50, 1 fn, slots called 0x4,0xc
    Unk_DllFieldEventScreenEffectVtable_00001030_Poly *m_54;  // +0x54, 1 fn, slots called 0x4,0xc
    Unk_DllFieldEventScreenEffectVtable_00001030_Poly *m_58;  // +0x58, 1 fn, slots called 0x4,0xd4,0xf4,0x108
    void * m_5c;  // +0x5c, 1 fn
    u8 unk_60[0x4];
    u32 m_64;  // +0x64, 1 fn
    u32 m_68;  // +0x68, 1 fn
    u32 m_6c;  // +0x6c, 1 fn
};

// 32-bit layout: at least 0x70 bytes (highest member seen); allocation sites disagree or are absent
#endif
