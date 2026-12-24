#ifndef INCLUDE_DLLSPARRING_UNK_DLLSPARRING_FACTORY_0000DB50_H
#define INCLUDE_DLLSPARRING_UNK_DLLSPARRING_FACTORY_0000DB50_H
#include <stddef.h>
#include "types.h"

class Unk_DllSparring_this_0000A460;
struct Unk_DllSparring_Heap_0000DB50;

extern "C" u8 *sub_DllSparring_00000180(u32 size, void *heap);
extern "C" void sub_DllSparring_000001D0(u32 a, u32 b, u32 c);

struct Unk_DllSparring_Owner_0000DB50 {
    u32 m_0;
    Unk_DllSparring_Heap_0000DB50 *m_4;
    u32 m_unk8[12];
    void *m_38;
};

struct Unk_DllSparring_Context_0000DB50 {
    Unk_DllSparring_Owner_0000DB50 *m_0;
    Unk_DllSparring_Owner_0000DB50 *m_4;
};

class Unk_DllSparring_ObjBase_0000DB50 {
public:
    Unk_DllSparring_ObjBase_0000DB50() : m_4(1) {}
    static void *operator new(size_t size, Unk_DllSparring_Heap_0000DB50 *heap) throw() {
        return sub_DllSparring_00000180(size, heap);
    }
    virtual ~Unk_DllSparring_ObjBase_0000DB50();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(s32 a, s32 b);
    virtual void vf5(Unk_DllSparring_ObjBase_0000DB50 *child);
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    u8 m_4;
};

class Unk_DllSparring_ObjA_0000DB50 : public Unk_DllSparring_ObjBase_0000DB50 {
public:
    Unk_DllSparring_ObjA_0000DB50() {
        m_8.m_0 = 0;
        m_8.m_4 = 0;
        m_10 = -1;
    }
    virtual ~Unk_DllSparring_ObjA_0000DB50();
    Unk_DllSparring_Context_0000DB50 m_8;
    s32 m_10;
};

class Unk_DllSparring_Part_0000DB50 {
public:
    u32 m_unk0[0x24];
};

class Unk_DllSparring_ObjBHead_0000DB50 : public Unk_DllSparring_ObjBase_0000DB50 {
public:
    Unk_DllSparring_ObjBHead_0000DB50(void *source) : m_8(source) {}
    void *m_8;
};

class Unk_DllSparring_ObjB_0000DB50 : public Unk_DllSparring_ObjBHead_0000DB50,
                                      public Unk_DllSparring_Part_0000DB50 {
public:
    Unk_DllSparring_ObjB_0000DB50(void *source) : Unk_DllSparring_ObjBHead_0000DB50(source) {}
    virtual ~Unk_DllSparring_ObjB_0000DB50();
};

class Unk_DllSparring_ObjC_0000DB50 : public Unk_DllSparring_ObjBase_0000DB50 {
public:
    u32 m_unk8[0x27];
};

struct Unk_DllSparring_Entry12_0000DB50 {
    s32 m_0;
    s32 m_4;
    s32 m_8;
};

struct Unk_DllSparring_Table_0000DB50 {
    u32 m_0;
    u32 m_4;
    Unk_DllSparring_Entry12_0000DB50 *m_8;
    u32 m_c;
    s32 m_10;

    void Check(s32 i) const {
        if (m_10 <= i) {
            sub_DllSparring_000001D0(0, 0, 0);
        }
    }
    s32 Id(s32 i) const {
        Check(i);
        return m_10 > i ? m_8[i].m_0 : 0;
    }
    bool IsSpecial(s32 i) const {
        Check(i);
        return m_10 > i && m_8[i].m_4 == -2;
    }
};

struct Unk_DllSparring_Entry16_0000DB50 {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
};

struct Unk_DllSparring_Keys_0000DB50 {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    Unk_DllSparring_Entry16_0000DB50 *m_c;
};

struct Unk_DllSparring_Slot_0000DB50 {
    s32 m_0;
    s32 m_4;
    u32 m_8;
    u32 m_c;
    Unk_DllSparring_ObjBase_0000DB50 *m_10;
};

struct Unk_DllSparring_List_0000DB50 {
    Unk_DllSparring_Slot_0000DB50 *m_0;
    s32 m_4;
    u32 m_8;
    s32 *m_c;
};

struct Unk_DllSparring_Out8_0000DB50 {
    s32 m_0;
    s32 m_4;
};

struct Unk_DllSparring_Out12_0000DB50 {
    s32 m_0;
    s32 m_4;
    s32 m_8;
};

class Unk_DllSparring_Factory_0000DB50 {
public:
    Unk_DllSparring_Context_0000DB50 m_0;
    Unk_DllSparring_List_0000DB50 *m_8;
    Unk_DllSparring_Table_0000DB50 *m_c;
    Unk_DllSparring_Keys_0000DB50 *m_10;
    Unk_DllSparring_this_0000A460 *m_14;
};

typedef Unk_DllSparring_ObjBase_0000DB50 *(Unk_DllSparring_Factory_0000DB50::*Unk_DllSparring_Creator_0000DB50)(
    Unk_DllSparring_Heap_0000DB50 *, Unk_DllSparring_ObjBase_0000DB50 *);

#endif
