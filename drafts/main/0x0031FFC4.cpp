//@flags: fpreg
//! 0x0031FFC4 _ZN21Unk_sub_0031F9F0_Arg08RelocateEPKjjPK14Unk_RelocBasesPK13Unk_RelocInfoP23Unk_sub_0031F9F0_Memory
#include "types.h"
#include "main/Unk_sub_0031F9F0.h"

extern "C" void *sub_main_001304D8(u32 a0);
extern "C" u32 sub_main_00164A34(const void *a0);

static __forceinline u32 GetBaseIndex(u32 type) {
    switch (type) {
    case 1:
        return 1;
    case 2:
    case 3:
        return 2;
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
        return 3;
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
        return 4;
    default:
        return 0;
    }
}

static __forceinline void PushAddress(Unk_sub_0031F9F0_Memory *work, u8 *const &address) {
    *static_cast<u8 **>(work->Alloc(sizeof(u8 *))) = address;
}

Unk_RelocResult Unk_sub_0031F9F0_Arg0::Relocate(const u32 *entries, u32 count, const Unk_RelocBases *bases,
                                                const Unk_RelocInfo *info, Unk_sub_0031F9F0_Memory *work) {
    u32 flags = 0;
    u32 record = 1 & ~(info->m_40 >> 2);
    u32 origin = sub_main_00164A34(sub_main_001304D8(0x20000));
    u32 recorded = 0;
    void *start = work->m_current;

    for (u32 i = 0; i < count; i++) {
        u32 entry = entries[i];
        u32 bank = entry >> 29;
        u32 type = (entry << 3) >> 28;
        u32 offset = entry & ~0xFE000000;
        if (type != 1) {
            offset <<= 2;
        }
        u8 *alternate = bases->m_20;
        u32 *word;
        if (bank == 2 && alternate != 0) {
            word = reinterpret_cast<u32 *>(alternate + offset);
        } else {
            word = reinterpret_cast<u32 *>(bases->m_base[bank] + offset);
        }
        u32 value = *word;
        u8 *address = bases->m_base[GetBaseIndex(type)] + value;
    u8 *address_s = address;

        switch (type) {
        case 0:
        case 1:
        case 2:
        case 4:
        case 9:
            *word = static_cast<u32>(reinterpret_cast<uintptr_t>(address));
            break;
        case 3:
              *word = static_cast<u32>(reinterpret_cast<uintptr_t>(alternate != 0 ? alternate + value : address_s));
            break;
        case 5:
        case 10:
            *word = sub_main_00164A34(address_s) >> 3;
            if (record) {
                recorded++;
                PushAddress(work, address_s);
            }
            break;
        case 6:
        case 11:
            *word = sub_main_00164A34(address_s) - origin;
            if (record) {
                recorded++;
                PushAddress(work, address_s);
            }
            break;
        case 7:
        case 12:
            *word = (sub_main_00164A34(address_s) - origin) | 0x80000000;
            if (record) {
                recorded++;
                PushAddress(work, address_s);
            }
            break;
        case 8:
        case 13:
            *word = sub_main_00164A34(address_s) - origin;
            if (record) {
                recorded++;
                PushAddress(work, address_s);
            }
            break;
        case 14:
            *word = origin >> 3;
            break;
        default:
            flags |= 0x80000080;
            break;
        }
    }

    if (record && info->m_42 != recorded) {
        flags |= 0x80000080;
    }
    Unk_RelocResult result;
    result.m_start = start;
    result.m_flags = flags;
    return result;
}
