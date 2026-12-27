//@flags: fpreg
//! 0x002ED0A0 sub_main_002ED0A0
#include "types.h"
#include "nw_gfx_ResMemberSize.h"
#include "nw_os_MemorySizeCalculator_g6t921.h"
#include "Unk_ResNameSet_g6t1366.h"
#include "nw_ut_MoveArray_g6t697.h"

extern "C" void *sub_main_00183FA0(void *dst, const void *src, u32 size);

static __forceinline s32 Align(s32 size) { return (size + 3) & ~3; }
// points a self-relative field at a block of the copy
template <typename T> static __forceinline void Point(nw::gfx::ResPtr<T> &target, const u8 *block) {
    s32 *field = &target.m_Offset;
    if (block == 0) {
        *field = 0;
    } else {
        *field = static_cast<s32>(block - reinterpret_cast<u8 *>(field));
    }
}

extern "C" nw::gfx::ResMember sub_main_002ED0A0(const nw::gfx::ResMember *resource, nw::os::IAllocator *allocator) {
    u32 h0;
    nw::os::IAllocator * h3 = allocator;
    nw::os::IAllocator * h1 = h3;
    nw::gfx::ResMemberData *data = resource->m_Data;
    s32 objectSize = 0;
    s32 nameSize = 0;
    s32 size14 = 0;
    s32 size18 = 0;
    switch ((s16)data->m_TypeInfo) {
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
            if (data != 0 && (data->m_TypeInfo & 0x4000000) == 0) {
                data = 0;
            }
            nameSize = sub_main_002FF220(data->m_Name.Handle().m_Data) + 1;
            nw::gfx::ResMemberKindData *kind14 = data->m_14.Handle().m_Data;
            nw::gfx::ResMemberKindData *kind18 = data->m_18.Handle().m_Data;
            if (kind14 != 0) {
                h0 = kind14->m_Kind;
                switch (h0) {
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
    s32 kindSize = 0;
    s32 dataSize = 0;
    s32 elementSize = 0;
    s32 tableSize = 0;
    nw::gfx::ResHandle<nw::gfx::ResMemberTableData> sizeTable = resource->m_Data->m_Table.Handle();
    if (sizeTable.m_Data != 0) {
        s32 count = sizeTable.m_Data->m_ElementCount;
        s32 h2 = count * 4;
        s32 size = sizeof(nw::gfx::ResMemberTableData);
        elementSize = h2;
        dataSize = sizeTable.m_Data->m_DataSize;
        nw::gfx::ResMemberKindData *kind = sizeTable.m_Data->m_Kind.Handle().m_Data;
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
        tableSize = size + dataSize * 4 + count * 4;
    }
    nw::gfx::ResMember result;
    result.m_Data = static_cast<nw::gfx::ResMemberData *>(h1->Alloc(Align(objectSize) + Align(tableSize) + Align(dataSize) + Align(elementSize) + Align(kindSize) + Align(nameSize) + Align(size14) + Align(size18), 4));
    if (result.m_Data != 0) {
        nw::gfx::ResMember copy = result;
        u8 *cursor = reinterpret_cast<u8 *>(result.m_Data);
        sub_main_00183FA0(cursor, resource->m_Data, objectSize);
        cursor += Align(objectSize);
        if (tableSize == 0) {
        } else {
            nw::gfx::ResHandle<nw::gfx::ResMemberTableData> newTable;
            newTable.m_Data = reinterpret_cast<nw::gfx::ResMemberTableData *>(cursor);
            nw::gfx::ResHandle<nw::gfx::ResMemberTableData> table = resource->m_Data->m_Table.Handle();
            sub_main_00183FA0(cursor, table.m_Data, tableSize);
            Point(copy.m_Data->m_Table, cursor);
            cursor += Align(tableSize);
            if (dataSize > 0) {
                sub_main_00183FA0(cursor, table.m_Data->m_Data.Handle().m_Data, dataSize);
                Point(newTable.m_Data->m_Data, cursor);
                cursor += Align(dataSize);
            }
            if (elementSize > 0) {
                sub_main_00183FA0(cursor, table.m_Data->m_Elements.Handle().m_Data, elementSize);
                Point(newTable.m_Data->m_Elements, cursor);
                cursor += Align(elementSize);
            }
            if (kindSize != 0) {
                sub_main_00183FA0(cursor, table.m_Data->m_Kind.Handle().m_Data, kindSize);
                Point(newTable.m_Data->m_Kind, cursor);
                cursor += Align(kindSize);
            }
        }
        nw::gfx::ResMember source = *resource;
        nw::gfx::ResMember h4 = source;
        if (h4.m_Data->m_TypeInfo == 0x4000000) {
            nw::gfx::ResMember target = result;
            if (nameSize > 0) {
                sub_main_00183FA0(cursor, h4.m_Data->m_Name.Handle().m_Data, nameSize);
                Point(target.m_Data->m_Name, cursor);
                cursor += Align(nameSize);
            }
            if (size14 > 0) {
                sub_main_00183FA0(cursor, h4.m_Data->m_14.Handle().m_Data, size14);
                Point(target.m_Data->m_14, cursor);
                cursor += Align(size14);
            }
            if (size18 > 0) {
                sub_main_00183FA0(cursor, h4.m_Data->m_18.Handle().m_Data, size18);
                Point(target.m_Data->m_18, cursor);
            }
        }
        return result;
    } else {
        return result;
    }
}
