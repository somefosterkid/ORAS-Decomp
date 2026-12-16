#ifndef DLLBATTLE_BTLLEAFMISC_H
#define DLLBATTLE_BTLLEAFMISC_H

#include "types.h"

// Small unknown helper classes of DllBattle; only the fields the leaf methods touch are named.

struct Unk_DllBattle_Heap;

struct Unk_DllBattle_CtxInner {
    u8 unk_00[0x40];
    u32 m_40;
};

struct Unk_DllBattle_Ctx7D8 {
    u8 unk_00[0x10];
    Unk_DllBattle_CtxInner* m_10;
    u8 unk_14[0x7D8 - 0x14];
    u8 m_7d8;
    u8 m_7d9;
    u8 unk_7da[6];
    u32 m_7e0;
};

// Holder whose first member is the context.
struct Unk_DllBattle_CtxHolder {
    Unk_DllBattle_Ctx7D8* m_ctx;
    bool startFlags();
};

struct Unk_DllBattle_Obj8;
void sub_0011DA70(Unk_DllBattle_Obj8*, u32, u32);
void sub_00111AF4(Unk_DllBattle_Obj8*, u32);  // two-argument callers (DllSangoZukan)
void sub_00111AF4(Unk_DllBattle_Obj8*, u32, float);

struct Unk_DllBattle_Obj8User {
    u8 unk_00[8];
    Unk_DllBattle_Obj8* m_8;
    void setA(u32 a);
    void setB(u32 a, u32 n);
};

// Script-command receiver that copies up to 16 argument words (class unknown).
struct Unk_DllBattle_ArgList {
    u32 m_v[16];
    u8 m_count;
    void assign(const u32* args);
};

struct Unk_DllBattle_ArgBuf {
    u8 unk_000[0x180];
    Unk_DllBattle_ArgList m_list;
    bool storeArgs(u32 a, const u32* args);
};

// Unknown target of a 0x14-byte record write.
struct Unk_DllBattle_RecordSink;
void sub_00391978(Unk_DllBattle_RecordSink*, const void*, u32);
void sub_0038FB10(Unk_DllBattle_RecordSink*, const void*, u32);

struct Unk_DllBattle_SinkOwner {
    u8 unk_000[0x1EC];
    Unk_DllBattle_RecordSink* m_sink;
};

struct Unk_DllBattle_RecordSender {
    u8 unk_00[0xB8];
    Unk_DllBattle_SinkOwner* m_owner;
    u8 unk_bc[8];
    u8 m_record[0x14];
    void send(u32 a);
};

// Fixed-capacity byte list inside a larger unknown object (count at +0x1091).
struct Unk_DllBattle_ByteStack {
    u8 unk_0000[0x1091];
    u8 m_count;
    u8 unk_1092[2];
    u8 m_items[10];
    void push(u8 v);
};

bool f_DllBattle_00076784(void* p, u32 a);

// Holder of a pointer at +4 that is asked about rotating directions (class unknown).
struct Unk_DllBattle_DirPicker {
    u8 unk_0[4];
    void* m_target;
    u32 pick(u32 a);
};

// Forwards a 7-argument call to the object at +0xC with command id 0x37.
struct Unk_DllBattle_Forward0C {
    u8 unk_0[0xC];
    void* m_c;
    void forward37(u32 a, u32 b, u32 c, u32 d, u32 e);
};
void f_DllBattle_00071F78(void* p, u32 id, u32 a, u32 b, u32 c, u32 d, u32 e);

// Object with a 16-word table at +0x54 that a reset method clears (class unknown).
struct Unk_DllBattle_Table54 {
    u8 unk_00[0x54];
    u32 m_table[16];
    u8 m_flag94;
    void clear();
};

#endif
