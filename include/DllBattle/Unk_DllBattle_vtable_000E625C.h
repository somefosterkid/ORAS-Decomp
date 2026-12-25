#ifndef DLLBATTLE_UNK_DLLBATTLE_VTABLE_000E625C_H
#define DLLBATTLE_UNK_DLLBATTLE_VTABLE_000E625C_H
#include "types.h"

#include "DllBattle/Unk_DllBattle_vtable_000E623C.h"

// Names are guesses; only the offsets and slots are the game's.
struct Unk_DllBattle_000E625C_Rec30 { u8 m_data[0x30]; };
struct Unk_DllBattle_000E625C_Rec40 { u8 unk_0[0x10]; Unk_DllBattle_000E625C_Rec30 m_data10; };

// One entry of the slot table at +0x160 (count at +0x170); vf51/vf64 write m_10/m_08.
struct Unk_DllBattle_000E625C_Slot {
    void* m_00;
    u8 unk_04[4];
    u32 m_08;
    f32 m_0c;
    f32 m_10;
    u8 unk_14[4];
    f32 m_18;
    void* m_1c;
};
struct Unk_DllBattle_000E625C_Target {
    u8 unk_0[0xC];
    u32 m_valueC;
    s32 m_count10;
    u8 m_data14[4];
    void* GetData() { return m_count10 != 0 ? m_data14 : 0; }
};
struct Unk_DllBattle_000E625C_Owner { u8 unk_0[0x30]; u8 m_area30[8]; u8 m_area38[8]; };
struct Unk_DllBattle_000E625C_Item {
    u8 unk_0[8];
    u8 m_area8[8];
    Unk_DllBattle_000E625C_Owner* m_owner10;
    u8 m_kind14;
    u8 unk_15[7];
    Unk_DllBattle_000E625C_Target* m_target1C;
    u8 unk_20[0xC];
    float m_scale2C;
};
struct Unk_DllBattle_000E625C_ItemList {
    u8 unk_0[4];
    s32 m_count4;
    Unk_DllBattle_000E625C_Item** m_items8;
};

struct Unk_DllBattle_000D0AB4;
struct Unk_main_Heap;
// what DllBattle:0x000D0B04 is started with (only the heap of the model table is read here)
struct Unk_DllBattle_000D0B04_Arg {
    u32 m_0;
    Unk_main_Heap *m_4;
};

struct Unk_DllBattle_vtable_000E625C : Unk_DllBattle_vtable_000E623C {
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16(u32 a1);
    virtual void vf17();
    virtual void vf18(u32 a1);
    virtual void vf19();
    virtual void vf20(u32 a1, u32 a2, u32 a3);
    virtual void vf21(u32 a1, u32 a2, u32 a3);
    virtual int vf22();
    virtual void vf23(u32 a1);
    virtual void vf24(u32 a1);
    virtual void vf25(u32 a1, u32 a2);
    virtual void vf26(u32 a1);
    virtual Unk_DllBattle_000E625C_Rec30* vf27(int index);
    virtual void vf28(u32 a1, u32 a2);
    virtual void vf29(u32 a1, u32 a2);
    virtual void vf30(u32 a1);
    virtual void vf31(u32 a1);
    virtual Unk_DllBattle_000E625C_Rec30* vf32(int index);
    virtual void vf33(u32 a1, u32 a2);
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37(u32 a1);
    virtual void vf38(u32 a1, u32 a2);
    virtual void vf39(u32 a1);
    virtual void vf40();
    virtual void vf41();
    virtual void vf42(u32 a1);
    virtual void vf43(u32 a1);
    virtual void vf44(u32 a1);
    virtual void vf45(u32 a1, u32 a2);
    virtual void vf46(u32 a1, u32 a2, u32 a3);
    virtual void vf47(u32 a1);
    virtual void vf48(u32 a1, void *a2);
    virtual void vf49(u32 a1, u32 a2);
    virtual void vf50(u32 a1);
    virtual void vf51(u32 index, f32 val);
    virtual void vf52(u32 a1);
    virtual void vf53(u32 a1);
    virtual void vf54(u32 a1);
    virtual void vf55();
    virtual void vf56(u32 a1);
    virtual void vf57(u32 a1);
    virtual void vf58(u32 a1);
    virtual void vf59(u32 a1, f32 f0, f32 f1);
    virtual void vf60();
    virtual void vf61(u32 a1);
    virtual void vf62(u32 a1);
    virtual void vf63(u32 a1);
    virtual void vf64(u32 val, u32 index);
    virtual void vf65(u32 a1);
    virtual void vf66(u32 a1, u32 a2, u32 a3);  // slot 66 (typeinfer: vtable of 72 slots in the binary)
    virtual void vf67(u32 a1);  // slot 67 (typeinfer: vtable of 72 slots in the binary)
    virtual void vf68(u32 a1, u32 a2);  // slot 68 (typeinfer: vtable of 72 slots in the binary)
    virtual void vf69();  // slot 69 (typeinfer: vtable of 72 slots in the binary)
    virtual void vf70(u32 a1);  // slot 70 (typeinfer: vtable of 72 slots in the binary)
    virtual void vf71(u32 a1);  // slot 71 (typeinfer: vtable of 72 slots in the binary)
    u8 unk_20[0x24];
    Unk_DllBattle_000E625C_Rec40* m_recs44;
    u8 unk_48[4];
    Unk_DllBattle_000E625C_Rec30* m_recs4C;
    u8 unk_50[0x13C - 0x50];
    Unk_DllBattle_000E625C_ItemList* m_items13c;
    u8 unk_140[0x160 - 0x140];
    Unk_DllBattle_000E625C_Slot** m_160;
    u8 unk_164[0x170 - 0x164];
    u32 m_170;

    void sub_0039904C();   // slot 10
    void sub_00398A0C();

    // the slot at index, or 0 past the count (inline: vf51/vf64 keep the table and the slot apart)
    Unk_DllBattle_000E625C_Slot* GetSlot(u32 index) const {
        if (index < m_170) return m_160[index];
        return 0;
    }
    u8 unk_174[0x8];
    s32 m_17c;                       // +0x17c, the count of m_180 (DllBattle:0x000D0B04, signed)
    Unk_DllBattle_000D0AB4 *m_180;  // +0x180, one table per model (new[] on the arg heap)
};

void sub_0056DA8C(u32 target, const void* owner, void* area, float scale);
void sub_0056D6CC(u32 target, const void* owner, void* area, void* data, float scale);

#endif
