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

// whether an owning pointer destroys its object; copied as a whole (the game loads it as a word)
struct Unk_main_ResDeleter003156BC {
    bool m_own;
    Unk_main_ResDeleter003156BC() : m_own(true) {}
    void operator()(Unk_main_Res003156BC *p) const {
        if (m_own) {
            p->~Unk_main_Res003156BC();
            p->m_alloc->Free(p);
        }
    }
};

class Unk_main_ResPtr003156BC {
public:
    Unk_main_Res003156BC *m_ptr;
    Unk_main_ResDeleter003156BC m_deleter;

    explicit Unk_main_ResPtr003156BC(Unk_main_Res003156BC *p) : m_ptr(p), m_deleter() {}
    Unk_main_ResPtr003156BC(Unk_main_ResPtr003156BC &o) : m_ptr(o.m_ptr), m_deleter(o.m_deleter) { o.m_ptr = 0; }
    ~Unk_main_ResPtr003156BC() {
        if (m_ptr != 0) {
            m_deleter(m_ptr);
        }
    }
    Unk_main_ResPtr003156BC &operator=(Unk_main_ResPtr003156BC &o) {
        if (this != &o) {
            Unk_main_Res003156BC *p = o.m_ptr;
            Unk_main_ResDeleter003156BC deleter = o.m_deleter;
            o.m_ptr = m_ptr;
            o.m_deleter = m_deleter;
            m_deleter = deleter;
            m_ptr = p;
        }
        return *this;
    }
    // the new object goes into a temporary that swaps with this one and destroys the old object
    void Reset(Unk_main_Res003156BC *p) {
        Unk_main_ResPtr003156BC(p).SwapWith(*this);
    }
    void SwapWith(Unk_main_ResPtr003156BC &o) {
        if (this != &o) {
            Unk_main_Res003156BC *p = m_ptr;
            Unk_main_ResDeleter003156BC deleter = m_deleter;
            m_ptr = o.m_ptr;
            m_deleter = o.m_deleter;
            o.m_deleter = deleter;
            o.m_ptr = p;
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
    // the address the offset leads to, 0 for none (code.bin 0x00315E68 takes the field's address before it reads the offset)
    void *Get() {
        const u8 *base = reinterpret_cast<const u8 *>(this);
        if (m_ofs == 0) {
            return 0;
        }
        return const_cast<u8 *>(base + m_ofs);
    }
    void Set(const void *p) {
        if (p == 0) {
            m_ofs = 0;
        } else {
            m_ofs = static_cast<s32>(static_cast<const u8 *>(p) - reinterpret_cast<const u8 *>(this));
        }
    }
};

struct Unk_main_Info003156BC {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    Unk_main_Offset003156BC m_c;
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
