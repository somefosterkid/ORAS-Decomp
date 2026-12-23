#ifndef UNK_MAIN_003156BC_H
#define UNK_MAIN_003156BC_H
#include "types.h"
#include "MathTypes.h"

class Unk_main_Alloc003156BC {
public:
    virtual ~Unk_main_Alloc003156BC();
    virtual void *Alloc(u32 size, s32 align);
    virtual void Free(void *p);
};

class Unk_main_Res003156BC {
public:
    virtual ~Unk_main_Res003156BC();
    virtual void Unk_08();
    virtual void Unk_0C();
    virtual const u32 *GetData();
    Unk_main_Alloc003156BC *m_alloc;
};

class Unk_main_ResPtr003156BC {
public:
    Unk_main_Res003156BC *m_ptr;
    bool m_own;

    explicit Unk_main_ResPtr003156BC(Unk_main_Res003156BC *p) : m_ptr(p), m_own(true) {}
    Unk_main_ResPtr003156BC(Unk_main_ResPtr003156BC &o) : m_ptr(o.m_ptr), m_own(o.m_own) { o.m_ptr = 0; }
    ~Unk_main_ResPtr003156BC() {
        if (m_ptr != 0) {
            Dispose(m_ptr, m_own);
        }
    }
    Unk_main_ResPtr003156BC &operator=(Unk_main_ResPtr003156BC &o) {
        if (this != &o) {
            Unk_main_Res003156BC *p = o.m_ptr;
            bool own = o.m_own;
            o.m_ptr = m_ptr;
            o.m_own = m_own;
            m_own = own;
            m_ptr = p;
        }
        return *this;
    }
    void Reset(Unk_main_Res003156BC *p) {
        Unk_main_ResPtr003156BC tmp(p);
        *this = tmp;
    }
    static void Dispose(Unk_main_Res003156BC *p, bool own) {
        if (own) {
            p->~Unk_main_Res003156BC();
            p->m_alloc->Free(p);
        }
    }
};

struct Unk_main_Owner003156BC {
    u8 m_0[0x10];
    Unk_main_ResPtr003156BC m_10;
    Unk_main_ResPtr003156BC m_18;
};

struct Unk_main_Offset003156BC {
    s32 m_ofs;
    void Set(const void *p) {
        if (p != 0) {
            m_ofs = static_cast<s32>(static_cast<const u8 *>(p) - reinterpret_cast<const u8 *>(this));
        } else {
            m_ofs = 0;
        }
    }
};

struct Unk_main_Info003156BC {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u32 m_14;
    u32 m_18;
    u32 m_1c;
    u32 m_20;
    u32 m_24;
    u32 m_28;
    u32 m_2c;
    f32 m_30;
    f32 m_34;
    f32 m_38;
    f32 m_3c;
    f32 m_40;
    f32 m_44;
    f32 m_48;
    f32 m_4c;
    f32 m_50;
    u32 m_54[12];
    Mtx34 m_84;
    u32 m_b4;
    u32 m_b8;
    Unk_main_Offset003156BC m_bc;
    Unk_main_Offset003156BC m_c0;
    u32 m_c4;
};

class Unk_main_Obj00316D54 {
public:
    virtual void Unk_00();
    virtual void Unk_04();
    virtual void Unk_08();
    virtual void Unk_0C();
    virtual void Unk_10();
    virtual void Unk_14();
    virtual void Unk_18();
    virtual void Unk_1C();
    virtual void Unk_20();
    virtual void Init(Unk_main_Alloc003156BC *alloc);
    u8 m_4[0x298];
};

#endif
