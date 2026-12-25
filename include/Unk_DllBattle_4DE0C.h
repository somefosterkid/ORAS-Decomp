#ifndef UNK_DLLBATTLE_4DE0C_H
#define UNK_DLLBATTLE_4DE0C_H
#include "types.h"

// The object built into Unk_DllBattle_Sub190 at +0x144 (DllBattle:0x0004DE0C and its callees).
class Unk_main_Heap;
struct Unk_f_DllBattle_000D1FC4_Arg0;

struct Unk_DllBattle_4DE0C_Param {  // 16 bytes, Sub190 +0x1c8
    Unk_f_DllBattle_000D1FC4_Arg0 *m_0;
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

// two entries that were exchanged (undone from the last one)
struct Unk_DllBattle_4DE0C_Swap {
    u8 m_0;
    u8 m_1;
};

struct Unk_DllBattle_PokeParam;

struct Unk_DllBattle_4DE0C_Arg {
    void *m_0;
    u8 m_4;
};

// What each step gets through v6.
struct Unk_DllBattle_4DE0C_Arg58 {
    Unk_DllBattle_PokeParam *m_0;
    u32 unk_4;
    u8 m_8;
    u8 m_9;
    u8 m_a;
    u8 m_b;
    u8 m_c;
};
struct Unk_DllBattle_4DE0C_Arg68 {
    bool m_0;  // position 0 can be chosen
    bool m_1;
    void *m_4;  // the pokemon that comes in
    void *m_8;
    void *m_c;
};
struct Unk_DllBattle_4DE0C_Arg6C {
    bool m_0;
    bool m_1;
    bool m_2;
    void *m_4;
    void *m_8;
    void *m_c;
    void *m_10;
};

class Unk_DllBattle_4DE0C_Step {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4(u32 a);
    virtual void v5();
    virtual void v6(const void *a);
};

void *operator new(__typeof__(sizeof(0)) size, Unk_main_Heap *heap) throw();

// The step classes: allocation size and result bytes.
class Unk_DllBattle_4DE0C_Step54 : public Unk_DllBattle_4DE0C_Step {
public:
    Unk_DllBattle_4DE0C_Step54(Unk_main_Heap *heap, void *res, void *a, void *b);
    u8 GetResult() const { return m_114; }
    u8 unk_4[0x114 - 4];
    u8 m_114;  // result
    u8 m_115;  // chosen entry
    u8 unk_116[0x2cc - 0x116];
};
class Unk_DllBattle_4DE0C_Step58 : public Unk_DllBattle_4DE0C_Step {
public:
    Unk_DllBattle_4DE0C_Step58(Unk_main_Heap *heap, void *res, void *a, void *b);
    u8 GetResult() const { return m_e4; }
    u8 unk_4[0xe4 - 4];
    u8 m_e4;
    u8 unk_e5[0x100 - 0xe5];
};
class Unk_DllBattle_4DE0C_Step5C : public Unk_DllBattle_4DE0C_Step {
public:
    Unk_DllBattle_4DE0C_Step5C(Unk_main_Heap *heap, void *res, void *a, void *b);
    u8 GetResult() const { return m_dc; }
    u8 unk_4[0xdc - 4];
    u8 m_dc;
    u8 unk_dd[0xf8 - 0xdd];
};
class Unk_DllBattle_4DE0C_Step60 : public Unk_DllBattle_4DE0C_Step {
public:
    Unk_DllBattle_4DE0C_Step60(Unk_main_Heap *heap, void *res, void *a, void *b);
    u8 GetResult() const { return m_dc; }
    u8 unk_4[0xdc - 4];
    u8 m_dc;
    u8 m_dd;  // move slot
    u8 unk_de[0xf4 - 0xde];
};
class Unk_DllBattle_4DE0C_Step64 : public Unk_DllBattle_4DE0C_Step {
public:
    Unk_DllBattle_4DE0C_Step64(Unk_main_Heap *heap, void *res, void *a, void *b, void *c);
    u8 GetResult() const { return m_dc; }
    u8 unk_4[0xdc - 4];
    u8 m_dc;
    u8 unk_dd[0xf8 - 0xdd];
};
class Unk_DllBattle_4DE0C_Step68 : public Unk_DllBattle_4DE0C_Step {
public:
    Unk_DllBattle_4DE0C_Step68(Unk_main_Heap *heap, void *res, void *a, void *b);
    u8 GetResult() const { return m_e4; }
    u8 unk_4[0xe4 - 4];
    u8 m_e4;
    u8 unk_e5[0xfc - 0xe5];
};
class Unk_DllBattle_4DE0C_Step6C : public Unk_DllBattle_4DE0C_Step {
public:
    Unk_DllBattle_4DE0C_Step6C(Unk_main_Heap *heap, void *res, void *a, void *b);
    u8 GetResult() const { return m_e8; }
    u8 unk_4[0xe8 - 4];
    u8 m_e8;
    u8 unk_e9[0x100 - 0xe9];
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
    virtual s32 v24();
    virtual s32 v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual s32 v29();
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
Unk_DllBattle_4DE0C_Step5C *sub_DllBattle_0005F684(void *mem, Unk_main_Heap *heap, void *res, void *a, void *b);
Unk_DllBattle_4DE0C_Step60 *sub_DllBattle_0005F45C(void *mem, Unk_main_Heap *heap, void *res, void *a, void *b);
Unk_DllBattle_4DE0C_Step64 *sub_DllBattle_0005F18C(void *mem, Unk_main_Heap *heap, void *res, void *a, void *b, void *c);
}

static inline Unk_DllBattle_4DE0C_Step54 *Ctor54(void *mem, Unk_main_Heap *heap, void *res, Unk_DllBattle_4DE0C_Ctx *c, Unk_DllBattle_4DE0C_Owner *o) {
    return sub_DllBattle_00060404(mem, heap, res, c->m_80, o->m_9c4);
}
static inline Unk_DllBattle_4DE0C_Step58 *Ctor58(void *mem, Unk_main_Heap *heap, void *res, Unk_DllBattle_4DE0C_Ctx *c, Unk_DllBattle_4DE0C_Owner *o) {
    return sub_DllBattle_000600D8(mem, heap, res, c->m_80, o->m_9c4);
}
static inline Unk_DllBattle_4DE0C_Step5C *Ctor5C(void *mem, Unk_main_Heap *heap, void *res, Unk_DllBattle_4DE0C_Ctx *c, Unk_DllBattle_4DE0C_Owner *o) {
    return sub_DllBattle_0005F684(mem, heap, res, c->m_80, o->m_9c4);
}
static inline Unk_DllBattle_4DE0C_Step60 *Ctor60(void *mem, Unk_main_Heap *heap, void *res, Unk_DllBattle_4DE0C_Ctx *c, Unk_DllBattle_4DE0C_Owner *o) {
    return sub_DllBattle_0005F45C(mem, heap, res, c->m_80, o->m_9c4);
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
    Unk_DllBattle_4DE0C_Swap m_26[6];
    u32 m_34;  // used entries of m_26
    Unk_DllBattle_4DE0C_Ctx *m_38;
    Unk_DllBattle_4DE0C_Owner *m_3c;
    Unk_DllBattle_4DE0C_Param m_40;
    Unk_DllBattle_4DE0C_Step *m_50;
    Unk_DllBattle_4DE0C_Step54 *m_54;
    Unk_DllBattle_4DE0C_Step58 *m_58;
    Unk_DllBattle_4DE0C_Step5C *m_5c;
    Unk_DllBattle_4DE0C_Step60 *m_60;
    Unk_DllBattle_4DE0C_Step64 *m_64;
    Unk_DllBattle_4DE0C_Step68 *m_68;
    Unk_DllBattle_4DE0C_Step6C *m_6c;
    u8 m_70;
    u8 m_71;
    u8 m_72;
    u8 m_73;  // which step is running (0: none)
    u8 m_74;  // entry on screen
    u8 m_75;  // move slot
    u8 m_76[6];
    u8 m_7c[6];  // entry already exchanged
    u8 m_82;  // left without a choice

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
    Unk_DllBattle_4DE0C_Step5C *Make5C() {
        if (m_5c) sub_DllBattle_000003A8(0, 0, 0);
        if (!m_5c) {
            Unk_main_Heap *heap = m_38->m_1c;
            void *res = m_38->m_2c;
            void *mem = _ZnwjP13Unk_main_Heap(sizeof(Unk_DllBattle_4DE0C_Step5C), heap);
            m_5c = mem ? Ctor5C(mem, heap, res, m_38, m_3c) : 0;
        }
        return m_5c;
    }
    Unk_DllBattle_4DE0C_Step60 *Make60() {
        if (m_60) sub_DllBattle_000003A8(0, 0, 0);
        if (!m_60) {
            Unk_main_Heap *heap = m_38->m_1c;
            void *res = m_38->m_2c;
            void *mem = _ZnwjP13Unk_main_Heap(sizeof(Unk_DllBattle_4DE0C_Step60), heap);
            m_60 = mem ? Ctor60(mem, heap, res, m_38, m_3c) : 0;
        }
        return m_60;
    }
    Unk_DllBattle_4DE0C_Step64 *Make64() {
        if (m_64) sub_DllBattle_000003A8(0, 0, 0);
        if (!m_64) {
            Unk_main_Heap *heap = m_38->m_1c;
            void *res = m_38->m_2c;
            void *mem = _ZnwjP13Unk_main_Heap(sizeof(Unk_DllBattle_4DE0C_Step64), heap);
            m_64 = mem ? Ctor64(mem, heap, res, m_38, m_3c) : 0;
        }
        return m_64;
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
