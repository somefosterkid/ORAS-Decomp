#ifndef UNK_DLLBATTLE_4DE0C_H
#define UNK_DLLBATTLE_4DE0C_H
#include "types.h"

// The object built into Unk_DllBattle_Sub190 at +0x144 (DllBattle:0x0004DE0C and its callees).
class Unk_main_Heap;

struct Unk_DllBattle_4DE0C_Param {  // 16 bytes, Sub190 +0x1c8
    u32 m_0;
    u8 m_4;
    u8 m_5;  // selects the single step
    u8 m_6;  // id looked up in the entries
    u8 m_7;
    u32 m_8;
    u32 m_c;
};

struct Unk_DllBattle_4DE0C_Entry {
    u8 m_0;
    u8 m_1;
    u8 m_2[3];
};

struct Unk_DllBattle_4DE0C_Arg {
    void *m_0;
    u8 m_4;
};

class Unk_DllBattle_4DE0C_Step {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4(u32 a);
    virtual void v5();
    virtual void v6(const Unk_DllBattle_4DE0C_Arg *a);
};

// Allocation sizes of the step classes.
class Unk_DllBattle_4DE0C_Step54 : public Unk_DllBattle_4DE0C_Step {
    u8 unk_4[0x2cc - 4];
};
class Unk_DllBattle_4DE0C_Step58 : public Unk_DllBattle_4DE0C_Step {
    u8 unk_4[0x100 - 4];
};
class Unk_DllBattle_4DE0C_Step64 : public Unk_DllBattle_4DE0C_Step {
    u8 unk_4[0xf8 - 4];
};
class Unk_DllBattle_4DE0C_Step68 : public Unk_DllBattle_4DE0C_Step {
    u8 unk_4[0xfc - 4];
};
class Unk_DllBattle_4DE0C_Step6C : public Unk_DllBattle_4DE0C_Step {
    u8 unk_4[0x100 - 4];
};

class Unk_DllBattle_4DE0C_Ctx {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual s32 v25();
    u8 unk_4[0x18];
    Unk_main_Heap *m_1c;
    u8 unk_20[0xc];
    void *m_2c;
    u8 unk_30[0x50];
    void *m_80;
};

class Unk_DllBattle_4DE0C_Owner {
public:
    u8 unk_0[0x8e0];
    void *m_8e0;
    u8 unk_8e4[0xe0];
    void *m_9c4;
};

extern "C" {
void sub_DllBattle_000003A8(int a, int b, int c);
void *_ZnwjP13Unk_main_Heap(u32 size, Unk_main_Heap *heap);
Unk_DllBattle_4DE0C_Step54 *sub_DllBattle_00060404(void *mem, Unk_main_Heap *heap, void *res, void *a, void *b);
Unk_DllBattle_4DE0C_Step58 *sub_DllBattle_000600D8(void *mem, Unk_main_Heap *heap, void *res, void *a, void *b);
Unk_DllBattle_4DE0C_Step68 *sub_DllBattle_00093B34(void *mem, Unk_main_Heap *heap, void *res, void *a, void *b);
Unk_DllBattle_4DE0C_Step6C *sub_DllBattle_00094558(void *mem, Unk_main_Heap *heap, void *res, void *a, void *b);
Unk_DllBattle_4DE0C_Step64 *sub_DllBattle_0005F18C(void *mem, Unk_main_Heap *heap, void *res, void *a, void *b, void *c);
}

static inline Unk_DllBattle_4DE0C_Step54 *Ctor54(void *mem, Unk_main_Heap *heap, void *res, Unk_DllBattle_4DE0C_Ctx *c, Unk_DllBattle_4DE0C_Owner *o) {
    return sub_DllBattle_00060404(mem, heap, res, c->m_80, o->m_9c4);
}
static inline Unk_DllBattle_4DE0C_Step58 *Ctor58(void *mem, Unk_main_Heap *heap, void *res, Unk_DllBattle_4DE0C_Ctx *c, Unk_DllBattle_4DE0C_Owner *o) {
    return sub_DllBattle_000600D8(mem, heap, res, c->m_80, o->m_9c4);
}
static inline Unk_DllBattle_4DE0C_Step64 *Ctor64(void *mem, Unk_main_Heap *heap, void *res, Unk_DllBattle_4DE0C_Ctx *c, Unk_DllBattle_4DE0C_Owner *o) {
    return sub_DllBattle_0005F18C(mem, heap, res, c->m_80, o->m_9c4, o->m_8e0);
}
static inline Unk_DllBattle_4DE0C_Step68 *Ctor68(void *mem, Unk_main_Heap *heap, void *res, Unk_DllBattle_4DE0C_Ctx *c, Unk_DllBattle_4DE0C_Owner *o) {
    return sub_DllBattle_00093B34(mem, heap, res, c->m_80, o->m_9c4);
}
static inline Unk_DllBattle_4DE0C_Step6C *Ctor6C(void *mem, Unk_main_Heap *heap, void *res, Unk_DllBattle_4DE0C_Ctx *c, Unk_DllBattle_4DE0C_Owner *o) {
    return sub_DllBattle_00094558(mem, heap, res, c->m_80, o->m_9c4);
}
class Unk_DllBattle_4DE0C;
extern "C" void *sub_DllBattle_0005F938(Unk_DllBattle_4DE0C *self, u32 index);

class Unk_DllBattle_4DE0C {
public:
    u8 unk_0[8];
    Unk_DllBattle_4DE0C_Entry m_8[6];
    u8 unk_26[0x12];
    Unk_DllBattle_4DE0C_Ctx *m_38;
    Unk_DllBattle_4DE0C_Owner *m_3c;
    Unk_DllBattle_4DE0C_Param m_40;
    Unk_DllBattle_4DE0C_Step *m_50;
    Unk_DllBattle_4DE0C_Step54 *m_54;
    Unk_DllBattle_4DE0C_Step58 *m_58;
    u32 unk_5c[2];
    Unk_DllBattle_4DE0C_Step64 *m_64;
    Unk_DllBattle_4DE0C_Step68 *m_68;
    Unk_DllBattle_4DE0C_Step6C *m_6c;
    u8 unk_70[3];
    u8 m_73;
    u8 m_74;
    u8 m_75;

    const Unk_DllBattle_4DE0C_Entry &Entry(u32 i) const {
        if (i >= 6) sub_DllBattle_000003A8(0, 0, 0);
        return m_8[i];
    }

    bool IsEntry(u32 i, u8 kind, u8 id) const {
        const Unk_DllBattle_4DE0C_Entry &e = Entry(i);
        return e.m_0 == kind && e.m_1 == id;
    }
    u8 Find(const u8 &kind, const u8 &id) const {
        for (u8 i = 0; i < 6; i++) {
            if (IsEntry(i, kind, id)) return i;
        }
        sub_DllBattle_000003A8(0, 0, 0);
        return 0;
    }

    void Check64() const { if (m_64) sub_DllBattle_000003A8(0, 0, 0); }
    Unk_DllBattle_4DE0C_Step54 *Make54() {
        if (m_54) sub_DllBattle_000003A8(0, 0, 0);
        if (!m_54) {
            Unk_main_Heap *heap = m_38->m_1c;
            void *res = m_38->m_2c;
            void *mem = _ZnwjP13Unk_main_Heap(sizeof(Unk_DllBattle_4DE0C_Step54), heap);
            m_54 = mem ? Ctor54(mem, heap, res, m_38, m_3c) : 0;
        }
        return m_54;
    }
    Unk_DllBattle_4DE0C_Step58 *Make58() {
        if (m_58) sub_DllBattle_000003A8(0, 0, 0);
        if (!m_58) {
            Unk_main_Heap *heap = m_38->m_1c;
            void *res = m_38->m_2c;
            void *mem = _ZnwjP13Unk_main_Heap(sizeof(Unk_DllBattle_4DE0C_Step58), heap);
            m_58 = mem ? Ctor58(mem, heap, res, m_38, m_3c) : 0;
        }
        return m_58;
    }
    void New64() {
        Unk_main_Heap *heap = m_38->m_1c;
        void *res = m_38->m_2c;
        void *mem = _ZnwjP13Unk_main_Heap(sizeof(Unk_DllBattle_4DE0C_Step64), heap);
        m_64 = mem ? Ctor64(mem, heap, res, m_38, m_3c) : 0;
    }
    Unk_DllBattle_4DE0C_Step68 *Make68() {
        if (m_68) sub_DllBattle_000003A8(0, 0, 0);
        if (!m_68) {
            Unk_main_Heap *heap = m_38->m_1c;
            void *res = m_38->m_2c;
            void *mem = _ZnwjP13Unk_main_Heap(sizeof(Unk_DllBattle_4DE0C_Step68), heap);
            m_68 = mem ? Ctor68(mem, heap, res, m_38, m_3c) : 0;
        }
        return m_68;
    }
    Unk_DllBattle_4DE0C_Step6C *Make6C() {
        if (m_6c) sub_DllBattle_000003A8(0, 0, 0);
        if (!m_6c) {
            Unk_main_Heap *heap = m_38->m_1c;
            void *res = m_38->m_2c;
            void *mem = _ZnwjP13Unk_main_Heap(sizeof(Unk_DllBattle_4DE0C_Step6C), heap);
            m_6c = mem ? Ctor6C(mem, heap, res, m_38, m_3c) : 0;
        }
        return m_6c;
    }
};

#endif
