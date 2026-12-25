#ifndef UNK_MAIN_VTABLE_005E0E38_H
#define UNK_MAIN_VTABLE_005E0E38_H
#include "types.h"
#include "main/Unk_main_PlainOwners.h"
#include "proto/sub_00139DA4.h"

struct Unk_main_struct_00402734_A1;

// The list the host walks: Get(i) is virtual slot 0, Count() slot 5.
struct Unk_main_vtable_005E0E38_Source {
    virtual u32 Get(u32 index);
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual u32 Count();
};

// the word at +0x10a0: its destructor is the empty code.bin:00126174 (a call the linker removes)
struct Unk_main_vtable_005E0E38_Guard {
    ~Unk_main_vtable_005E0E38_Guard();
    u32 m_0;
};

// The class and its field names are guesses: only the offsets are the game's.
struct Unk_main_vtable_005E0E38 {
    typedef u32 (Unk_main_vtable_005E0E38::*Filter)(u32 index);

    virtual ~Unk_main_vtable_005E0E38();
    virtual void Collect();
    virtual void vf3_(u32 a1);  // slot 3 (typeinfer: vtable of 12 slots in the binary)
    virtual void vf4_();  // slot 4 (typeinfer: vtable of 12 slots in the binary)
    virtual void vf5();  // slot 5 (typeinfer: vtable of 12 slots in the binary)
    virtual void vf6();  // slot 6 (typeinfer: vtable of 12 slots in the binary)
    virtual void vf7();  // slot 7 (typeinfer: vtable of 12 slots in the binary)
    virtual void vf8();  // slot 8 (typeinfer: vtable of 12 slots in the binary)
    virtual void vf9();  // slot 9 (typeinfer: vtable of 12 slots in the binary)
    virtual void vf10(u32 a1, u32 a2);  // slot 10 (typeinfer: vtable of 12 slots in the binary)
    virtual void vf11(u32 a1);  // slot 11 (typeinfer: vtable of 12 slots in the binary)

    u8 m_pad04[0x4];
    Unk_main_struct_00402734_A1 *m_8;  // +0x8, the save 0x004EB40C reads
    Unk_Deletable *m_c;   // +0xc
    Unk_Deletable *m_10;  // +0x10
    Unk_main_vtable_005E0E38_Source *m_source;
    u32 m_list[0x400];
    u32 m_count;
    Filter m_filters[16];
    Unk_Deletable *m_109c;  // +0x109c
    Unk_main_vtable_005E0E38_Guard m_10a0;  // +0x10a0
    void *m_10a4;  // +0x10a4, released with sub_00139DA4
    u8 unk_10A8[0x20];  // RTTI: the next base of the derived classes starts at +0x10c8
};

#endif
