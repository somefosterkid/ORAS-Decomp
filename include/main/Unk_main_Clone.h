#pragma once
#include "types.h"
#include "MathTypes.h"
#include "proto/sub_001452B4.h"


struct Unk_main_CloneF8 { f32 v[8]; };
struct Unk_main_CloneW4 { s32 v[4]; };
struct Unk_main_CloneW3 { s32 v[3]; };
struct Unk_main_CloneB3 { u8 v[3]; };
struct Unk_main_CloneQ { f32 x, y, z, w; };
struct Unk_main_CloneV3 { f32 x, y, z; };

// a 3x4 matrix copied out of line (MTX34Copy)
struct Unk_main_CloneMtx
{
    Mtx34 m;
    __forceinline Unk_main_CloneMtx(const Unk_main_CloneMtx& o) { sub_001452B4(&m, &o.m); }
    __forceinline void operator=(const Unk_main_CloneMtx& o) { Set(o.m); }
    __forceinline void Set(const Mtx34& src) { sub_001452B4(&m, &src); }
};

// shared first 0xb4 bytes of the objects the sub_main_002EBBF0 family duplicates
struct Unk_main_CloneHead
{
    Unk_main_CloneF8 m_0;
    Unk_main_CloneW4 m_20;
    Unk_main_CloneF8 m_30;
    s32 m_50;
    Unk_main_CloneMtx m_54;
    Unk_main_CloneMtx m_84;

    __forceinline void CopyHead(const Unk_main_CloneHead& s)
    {
        m_0 = s.m_0;
        m_20 = s.m_20;
        m_30 = s.m_30;
        m_50 = s.m_50;
        m_54 = s.m_54;
        m_84 = s.m_84;
    }
};

// 0xcc bytes (sub_main_0030C834)
struct Unk_main_CloneCC : public Unk_main_CloneHead
{
    Unk_main_CloneW4 m_b4;
    s32 m_c4;
    s32 m_c8;

    __forceinline void Copy(const Unk_main_CloneCC& s)
    {
        CopyHead(s);
        m_b4 = s.m_b4;
        m_c4 = s.m_c4;
        m_c8 = s.m_c8;
    }
};

// 0xd0 bytes (sub_main_002EBBF0)
struct Unk_main_CloneD0 : public Unk_main_CloneHead
{
    u8 m_b4;
    Unk_main_CloneB3 m_b5;
    Unk_main_CloneW4 m_b8;
    s32 m_c8;
    u8 m_cc;
    Unk_main_CloneB3 m_cd;

    __forceinline void Copy(const Unk_main_CloneD0& s)
    {
        CopyHead(s);
        m_b4 = s.m_b4;
        m_b5 = s.m_b5;
        m_b8 = s.m_b8;
        m_c8 = s.m_c8;
        m_cc = s.m_cc;
        m_cd = s.m_cd;
    }
};

// 0xe8 bytes (sub_main_002F9758)
struct Unk_main_CloneE8 : public Unk_main_CloneHead
{
    u8 m_b4;
    Unk_main_CloneB3 m_b5;
    Unk_main_CloneW4 m_b8;
    Unk_main_CloneW4 m_c8;
    Unk_main_CloneW3 m_d8;
    s32 m_e4;

    __forceinline void Copy(const Unk_main_CloneE8& s)
    {
        CopyHead(s);
        m_b4 = s.m_b4;
        m_b5 = s.m_b5;
        m_b8 = s.m_b8;
        m_c8 = s.m_c8;
        m_d8 = s.m_d8;
        m_e4 = s.m_e4;
    }
};

// 0x100 bytes (sub_main_002EB13C)
struct Unk_main_Clone100 : public Unk_main_CloneHead
{
    u8 m_b4;
    Unk_main_CloneB3 m_b5;
    s32 m_b8;
    Unk_main_CloneW4 m_bc;
    Unk_main_CloneW4 m_cc;
    Unk_main_CloneW3 m_dc;
    Unk_main_CloneW3 m_e8;
    s32 m_f4;
    u64 m_f8;

    __forceinline void Copy(const Unk_main_Clone100& s)
    {
        CopyHead(s);
        m_b4 = s.m_b4;
        m_b5 = s.m_b5;
        m_b8 = s.m_b8;
        m_bc = s.m_bc;
        m_cc = s.m_cc;
        m_dc = s.m_dc;
        m_e8 = s.m_e8;
        m_f4 = s.m_f4;
        m_f8 = s.m_f8;
    }
};

// 0x134 bytes (sub_main_002F0F68)
struct Unk_main_Clone134 : public Unk_main_CloneHead
{
    u8 m_b4;
    Unk_main_CloneB3 m_b5;
    s32 m_b8;
    Unk_main_CloneQ m_bc;
    Unk_main_CloneQ m_cc;
    Unk_main_CloneQ m_dc;
    Unk_main_CloneQ m_ec;
    s32 m_fc;
    s32 m_100;
    s32 m_104;
    s32 m_108;
    Unk_main_CloneV3 m_10c;
    s32 m_118;
    s32 m_11c;
    s32 m_120;
    s32 m_124;
    s32 m_128;
    s32 m_12c;
    u8 m_130;
    Unk_main_CloneB3 m_131;

    __forceinline void Copy(const Unk_main_Clone134& s)
    {
        CopyHead(s);
        m_b4 = s.m_b4;
        m_b5 = s.m_b5;
        m_b8 = s.m_b8;
        m_bc = s.m_bc;
        m_cc = s.m_cc;
        m_dc = s.m_dc;
        m_ec = s.m_ec;
        m_fc = s.m_fc;
        m_100 = s.m_100;
        m_104 = s.m_104;
        m_108 = s.m_108;
        m_10c = s.m_10c;
        m_118 = s.m_118;
        m_11c = s.m_11c;
        m_120 = s.m_120;
        m_124 = s.m_124;
        m_128 = s.m_128;
        m_12c = s.m_12c;
        m_130 = s.m_130;
        m_131 = s.m_131;
    }
};

class Unk_main_CloneAlloc
{
public:
    virtual void vf0();
    virtual void vf1();
    virtual void* Alloc(u32 size, s32 align);
};

// owner of the object that gets duplicated; the copy is kept at +0x148 with its transform cached after it
template <class T>
struct Unk_main_CloneOwner
{
    u8 m_0[8];
    T* m_8;
    u8 m_c[0x148 - 0xc];
    T* m_148;
    Unk_main_CloneF8 m_14c;
    s32 m_16c;

    __forceinline s32 Duplicate(Unk_main_CloneAlloc* alloc)
    {
        s32 result = 0;
        T* d = (T*)alloc->Alloc(sizeof(T), 4);
        if (d) {
            d->Copy(*m_8);
        }
        m_148 = d;
        const T* s = m_8;
        m_14c = s->m_30;
        m_16c = s->m_50;
        return result;
    }
};

// owner of sub_main_0030C834: the copy is kept at +0x168
struct Unk_main_CloneOwnerCC
{
    u8 m_0[8];
    Unk_main_CloneCC* m_8;
    u8 m_c[0x168 - 0xc];
    Unk_main_CloneCC* m_168;
};
