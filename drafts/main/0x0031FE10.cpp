//@flags: fpreg
//! 0x0031FE10 _ZN21Unk_sub_0031F9F0_Arg05SetupEP13Unk_RelocInfoPK14Unk_RelocBases
#include "main/Unk_sub_0031F9F0.h"

static __forceinline bool IsAligned(const u8 *address, u32 size) {
    return (reinterpret_cast<uintptr_t>(address) & (size - 1)) == 0;
}

u32 Unk_sub_0031F9F0_Arg0::Setup(Unk_RelocInfo *info, const Unk_RelocBases *bases) {
    u32 result = 0;
    if (!IsAligned(bases->m_base[2], 16) || !IsAligned(bases->m_base[3], 128) || !IsAligned(bases->m_base[4], 128) || !IsAligned(bases->m_base[6], 4) || !IsAligned(bases->m_base[7], 16)) {
        result = 0x80000020;
    }
    Unk_RelocInfo *header = info;
    if (header->m_magic != 0x484342) {
        result |= 0x80000040;
    }
    if (header->m_backwardVersion > 0x21) {
        result |= 0x80000002;
    }
    if (header->m_forwardVersion < 0x21) {
        result |= 0x80000004;
    }
    if (header->m_40 & 2) {
        result |= 0x80000008;
    }
    result = result;
    if (static_cast<s32>(result & 0x80000000) < 0) {
        return result;
    }
    Unk_sub_0031F9F0_Memory work(bases->m_base[6], header->m_workSize);
    Unk_sub_0031F9F0_Memory commandWork(bases->m_24 != 0 ? bases->m_24 : bases->m_base[7], header->m_commandWorkSize);
    const u32 *entries = reinterpret_cast<const u32 *>(bases->m_base[5]);
    u32 count = header->m_size[5] / sizeof(u32);
    const Unk_RelocResult addresses = Relocate(entries, count, bases, header, &work);
    Unk_RelocResult h0_0 = addresses;
    if (h0_0.IsError()) {
        s8 h0 = (s8)result;
        Unk_RelocResult h1_1 = h0_0;
        return h1_1.m_flags | (u8)h0;
    }
    m_bases = *bases;
    m_addresses = h0_0.m_start;
    m_header = header;
    m_contents = reinterpret_cast<Unk_sub_0031F9F0_Contents *>(m_bases.m_base[0]);
    SetupShaders(&work, &commandWork, m_bases.m_24, m_bases.m_base[7]);
    if (bases->m_20 == 0) {
        u32 i = 0;
        while (i < m_contents->m_materialCount) {
            u32 index = i++;
            m_contents->m_materials[index]->m_flags |= 0x40;
        }
    }
    Unk_RelocInfo *header_s = header;
    header_s->m_40 |= 2;
    return result;
}
