//@flags: O2
//! 0x002ED724 sub_main_002ED724
#include "types.h"
#include "nw_gfx_ResMemberSize.h"
#include "nw_os_MemorySizeCalculator_g6t921.h"
#include "Unk_ResNameSet_g6t1366.h"

static __forceinline u32 Larger(const u32 &a, u32 b) { return a >= b ? a : b; }
static __forceinline void ChangeAlignment(nw::os::MemorySizeCalculator *calculator, const u32 &alignment) {
    calculator->m_Alignment = alignment;
    nw::os::MemorySizeCalculator *calculator_s = calculator;
    calculator->m_MaxAlignment = Larger(calculator_s->m_MaxAlignment, alignment);
}
static __forceinline u32 SetAlignment(nw::os::MemorySizeCalculator *calculator, u32 alignment) {
    u32 previous = calculator->m_Alignment;
    ChangeAlignment(calculator, alignment);
    return previous;
}
static __forceinline void AddBlock(nw::os::MemorySizeCalculator *const &calculator, u32 size) {
    u32 previous = SetAlignment(calculator, 4);
    calculator->Add(size);
    SetAlignment(calculator, previous);
}
extern "C" void sub_main_002ED724(nw::os::MemorySizeCalculator *calculator, const nw::gfx::ResMember *resource) {
    nw::gfx::ResMemberTableData *table;
    u32 kindSize;
    u32 elementSize;
    u32 dataSize;
    u32 tableSize;
    u32 size18;
    u32 size14;
    u32 nameSize;
    u32 objectSize;
    nw::gfx::ResMemberData *data;
    const nw::gfx::ResMember * h0 = resource;
    data = h0->m_Data;
    const u32 zero = 0;
    size18 = zero;
    objectSize = zero;
    nameSize = zero;
    size14 = zero;
    switch (data->m_TypeInfo) {
    case 0:
    case 0x40000000:
        objectSize = 0x10;
        break;
    case 0x80000:
    case 0x400000:
    case 0x400001:
    case 0x2000000:
    case 0x80000000:
        objectSize = 0x14;
        break;
    case 0x4000000:
        {
            objectSize = 0x20;
            if (data != 0 && ((s16)data->m_TypeInfo & 0x4000000) == 0) {
                data = 0;
            }
            nameSize = sub_main_002FF220(data->m_Name.Handle().m_Data) + 1;
            nw::gfx::ResMemberKindData *kind14 = data->m_14.Handle().m_Data;
            nw::gfx::ResMemberKindData *kind18 = data->m_18.Handle().m_Data;
            if (kind14 != 0) {
                switch (kind14->m_Kind) {
                case 0:
                case 0x10000000:
                    size14 = 8;
                    break;
                case 0x4000000:
                case 0x40000000:
                    size14 = 0x28;
                    break;
                case 0x8000000:
                    size14 = 0x18;
                    break;
                case 0x80000000:
                    size14 = 0x1c;
                    break;
                case 0x20000000:
                    size14 = 0x24;
                    break;
                }
            }
            if (kind18 != 0) {
                switch (kind18->m_Kind) {
                case 0x80000000:
                case 0x40000000:
                    size18 = 4;
                    break;
                case 0x10000000:
                case 0x20000000:
                    size18 = 0x10;
                    break;
                }
            }
            break;
        }
    case 0x20000:
        objectSize = 0x24;
        break;
    case 0x100000:
        objectSize = 0x54;
        break;
    case 0x200000:
        objectSize = 0x2c;
        break;
    case 0x1000000:
        objectSize = 0x18;
        break;
    case 0x8000000:
    case 0x10000000:
    case 0x20000000:
        objectSize = 0x20;
        break;
    case 0x40000:
    case 0x800000:
    case 0x800001:
    case 0x800002:
    case 0x800004:
        objectSize = 0x1c;
        break;
    }
    s32 h3 = 0;
    tableSize = 0;
    elementSize = 0;
    kindSize = 0;
    dataSize = (s8)h3;
    table = h0->m_Data->m_Table.Handle().m_Data;
    if (table != 0) {
        dataSize = table->m_DataSize;
        s32 h2 = table->m_ElementCount;
        u32 size = 0x24;
        elementSize = h2 * 4;
        nw::gfx::ResMemberKindData *kind = table->m_Kind.Handle().m_Data;
        if (kind != 0) {
            switch (kind->m_Kind) {
            case 0x80000000:
            case 0:
            case 0x20000000:
                kindSize = 8;
                break;
            case 0x40000000:
                kindSize = 0x10;
                break;
            }
        }
        tableSize = size + dataSize * 4 + table->m_ElementCount * 4;
    }
    AddBlock(calculator, objectSize);
    AddBlock(calculator, tableSize);
    AddBlock(calculator, dataSize);
    nw::os::MemorySizeCalculator * h1 = calculator;
    AddBlock(h1, elementSize);
    AddBlock(h1, kindSize);
    AddBlock(h1, nameSize);
    AddBlock(h1, size14);
    AddBlock(h1, size18);
}
