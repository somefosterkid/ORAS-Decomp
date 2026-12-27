//@flags: fpregNoai
//! 0x0018B934 sub_main_0018B934
#include <new>
#include "types.h"
#include "Unk_AllocHeader.h"
#include "main/Unk_ByteVectorOwner.h"

// kept for its caller
typedef void *(*Unk_AllocHook)(u32 size);
extern u8 data_006124E0[];
extern "C" void *sub_main_002FE12C(u32 size);
extern "C" void *sub_main_00184910(u32 size)
{
    u32 total = size + ((4 - size) & 3) + 8;
    u8 *p;
    p = ((*(Unk_AllocHook *)(data_006124E0 + 0x58)) != 0) ? (u8 *)(*(Unk_AllocHook *)(data_006124E0 + 0x58))(total) : (u8 *)sub_main_002FE12C(total);
    u8 *user = p + 8;
    { u32 *at_0 = (u32 *)p; *at_0 = *(u32 *)(data_006124E0 + 0x5c); }
    return user;
}

extern "C" void sub_main_0030182C(Unk_AllocHeader *block);

static __forceinline void CopyBytes(const u8 *first, const u8 *last, u8 *out)
{
    for (s32 count = last - first; count > 0; --count) {
        *out++ = *first++;
    }
}

static __forceinline void ConstructBytes(const u8 *first, const u8 *last, u8 *out)
{
    for (; last != first; ++first, ++out)
        new (out) u8(*first);
}

static __forceinline void FreeBytes(u8 *p)
{
    if (p) {
        Unk_AllocHeader *block = reinterpret_cast<Unk_AllocHeader *>(p) - 1;
        if (block->m_free)
            block->m_free(block);
        else
            sub_main_0030182C(block);
    }
}

static __forceinline void Assign(Unk_ByteVector &self, const Unk_ByteVector &other)
{
    if (&other != &self) {
        u32 n = other.m_end - other.m_begin;
        u32 rhs = (u32)(self.m_capEnd - self.m_begin);
        if (n > rhs) {
            u32 size = self.m_end - self.m_begin;
            u32 grown = size + (size >> 1) + (size >> 3);
            s32 rhs_2 = (size + 0x20 > grown ? size + 0x20 : grown);
            if (!(n > rhs_2)) {
                if (!(grown < size + 0x20)) {
                    n = grown;
                } else {
                    n = size + 0x20;
                }
            }
            u8 *data = static_cast<u8 *>(sub_main_00184910(n));
            {
                const u8 *first = other.m_begin;
                const u8 *last = other.m_end;
                u8 *out = data;
    for (; first != last; ++first, ++out)
        new (out) u8(*first);
            }
            FreeBytes(self.m_begin);
            self.m_begin = data;
            self.m_end = data + (other.m_end - other.m_begin);
            self.m_capEnd = data + n;
        } else {
            u32 size = self.m_end - self.m_begin;
            if (size >= n) {
                CopyBytes(other.m_begin, other.m_end, self.m_begin);
                self.m_end = self.m_begin + (other.m_end - other.m_begin);
            } else {
                CopyBytes(other.m_begin, other.m_begin + size, self.m_begin);
                self.m_end = self.m_begin + (other.m_end - other.m_begin);
                {
                    const u8 *first = other.m_begin + size;
                    const u8 *last = other.m_end;
                    u8 *out = self.m_begin + size;
    for (; last != first; ++first, ++out)
        new (out) u8(*first);
                }
            }
        }
    }
}

extern "C" Unk_ByteVectorOwner *sub_main_0018B934(Unk_ByteVectorOwner *self, const Unk_ByteVectorOwner *other)
{
    Unk_ByteVectorOwner *self_c4 = self;
    Unk_ByteVectorOwner *self_c3 = self_c4;
    Unk_ByteVectorOwner *self_c2 = self_c3;
    Unk_ByteVectorOwner *self_c = self_c2;
    const Unk_ByteVectorOwner *other_c2 = other;
    {
        Unk_ByteVector &self_c2 = self_c->m_c;
        const Unk_ByteVector &other = other_c2->m_c;
        if (&other != &self_c2) {
            u8 * h0 = self_c2.m_begin;
            u32 n = other.m_end - other.m_begin;
            u8 * h6 = self_c2.m_capEnd;
            u32 rhs = (u32)(h6 - h0);
            u32 rhs_in = rhs;
            u8 * h3 = self_c2.m_begin;
            u8 * h10 = self_c2.m_begin;
            if (n > rhs_in) {
                u32 size = self_c2.m_end - self_c2.m_begin;
                s32 h1 = size >> 3;
                s32 h4 = h1;
                rhs_in = size + (size >> 1) + (h4);
                s32 rhs_2 = (!(size + 0x20 > rhs_in) ? rhs_in : size + 0x20);
                if (!(n > rhs_2)) {
                    u32 h2 = size;
                    s32 rhs_3 = h2 + 0x20;
                    if (!(rhs_in < rhs_3)) {
                        n = rhs_in;
                    } else {
                        n = h2 + 0x20;
                    }
                }
                u8 *data = static_cast<u8 *>(sub_main_00184910(n));
                {
                    const u8 *first = other.m_begin;
                    const u8 *last = other.m_end;
                    u8 *out = data;
                    for (; first != last; ++first, ++out) {
                        new (out) u8(*first);
                    }
                }
                FreeBytes(self_c2.m_begin);
                self_c2.m_begin = data;
                self_c2.m_end = data + (other.m_end - other.m_begin);
                self_c2.m_capEnd = data + n;
            } else {
                h6 = self_c2.m_begin;
                u32 size = self_c2.m_end - h6;
                u32 h5 = size;
                if (n <= h5) {
                    u8 * h7 = other.m_begin;
                    CopyBytes(h7, other.m_end, self_c2.m_begin);
                    s32 rhs_4 = (other.m_end - h7);
                    self_c2.m_end = self_c2.m_begin + rhs_4;
                } else {
                    u8 * h9 = other.m_begin;
                    CopyBytes(other.m_begin, other.m_begin + h5, h3);
                    u8 * h8 = self_c2.m_begin + (other.m_end - h9);
                    self_c2.m_end = h8;
                    {
                        const u8 *first = other.m_begin + h5;
                        const u8 *last = other.m_end;
                        u8 *out = h10 + h5;
                        for (; first != last; ++first, ++out) {
                            new (out) u8(*first);
                        }
                    }
                }
            }
        }
    }
    return self_c;
}
