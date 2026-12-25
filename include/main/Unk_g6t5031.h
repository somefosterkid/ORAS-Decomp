#ifndef UNK_G6T5031_H
#define UNK_G6T5031_H
#include "types.h"
#include "MathTypes.h"
#include "Unk_RelPtrCalls.h"
#include "nw_gfx_ResGroupSet_g6t906.h"
#include "HeapNew.h"
#include "main/Unk_main_struct_0030F1CC.h"
#include "main/Unk_main_struct_0030F1CC_0.h"

// the per-kind function tables: [0] kind 0x80000000, [1] kind 0x40000000
extern void (*data_006172F4[])(Unk_RelTarget *target);
extern Unk_main_struct_0030F1CC_0 *(*data_006172FC[])(nw::gfx::ResTypedData *data, Unk_main_struct_0030F1CC_0_4 *allocator);
extern void (*data_00617304[])(Unk_main_struct_0030F1CC_0 *object, Unk_main_struct_0030F1CC_0_4 *allocator);
extern void (*data_0062C27C[])(nw::gfx::ResTypedData *data);

// code.bin 0x0030F924: what holds one graphics memory area
struct Unk_0030F924_Data {
    u32 m_0[2];
    u32 m_Flags;     // +0x08: bit 0 the area is not owned
    u32 m_Id;        // +0x0c
    u32 m_10[3];
    u32 m_Address;   // +0x1c
    u32 m_Area;      // +0x20
};
struct Unk_0030F924_Handle {
    Unk_0030F924_Data *m_Data;
};
extern void (*data_00616D88[])(u32 area, u32 type, u32 id, u32 address);

// code.bin 0x00310C04: a record copied member by member, with a matrix at +0x28
struct Unk_00310C04_Record {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_C;
    u32 m_10;
    u32 m_14;
    u32 m_18;
    u32 m_1C;
    u32 m_20;
    u8 m_24;
    u8 m_25;
    u16 m_26;
    Mtx34 m_28;
};

// code.bin 0x00312680: a node that is either the wanted one or points on to the next
struct Unk_00312680_Node {
    u32 m_TypeInfo;
    u8 m_4[0x18];
    nw::gfx::ResPtr<Unk_00312680_Node> m_Next;   // +0x1c
};
struct Unk_00312680_Handle {
    Unk_00312680_Node *m_Data;
};

// code.bin 0x00313DA0: the object the range's first element is handed to
struct Unk_00313DA0_Visitor {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const void *item);
};

// the heap a block came from, as 0x0030182C calls it: slots 19 and 23
struct Unk_0030182C_Heap : public Unk_main_Heap {
    virtual void vf13(); virtual void vf14(); virtual void vf15(); virtual void vf16(); virtual void vf17();
    virtual void vf18(); virtual void vf19(); virtual void vf20(); virtual void vf21(); virtual void vf22();
    virtual void vf23(void *p);
};

// the header 0x20 bytes before a heap block (code.bin 0x0030182C)
struct Unk_0030182C_Header {
    s32 m_HeapId;
    u16 m_Offset;    // +0x04: from the block's start to what the heap gave
    u8 m_6[0x1a];
};
#endif
