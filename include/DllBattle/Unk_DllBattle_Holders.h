#ifndef DLLBATTLE_UNK_HOLDERS_H
#define DLLBATTLE_UNK_HOLDERS_H

#include "types.h"

struct Unk_DllBattle_Child;
struct Unk_DllBattle_Sink;

void f_DllBattle_00000550(Unk_DllBattle_Child* child);
void f_DllBattle_0005BB9C(Unk_DllBattle_Sink* sink);
void f_DllBattle_0003B794(Unk_DllBattle_Sink* sink);
void f_DllBattle_00039DF4(Unk_DllBattle_Sink* sink, u32 value);
void f_DllBattle_0003EB90(Unk_DllBattle_Sink* sink, u32 value);

// Objects with an optional child at a fixed slot, flushed into a sink.
struct Unk_DllBattle_Holder97FC0 {
    u8 m_pad0[0xE0];
    Unk_DllBattle_Child* m_child;
    void flush(Unk_DllBattle_Sink* sink);
};
struct Unk_DllBattle_Holder98938 {
    u8 m_pad0[0xE0];
    Unk_DllBattle_Child* m_child;
    void flush(Unk_DllBattle_Sink* sink);
};
struct Unk_DllBattle_Holder992D4 {
    u8 m_pad0[0xF4];
    Unk_DllBattle_Child* m_child;
    void flush(Unk_DllBattle_Sink* sink);
};
struct Unk_DllBattle_Holder9A888 {
    u8 m_pad0[0xE4];
    Unk_DllBattle_Child* m_child;
    void flush(Unk_DllBattle_Sink* sink);
};
struct Unk_DllBattle_Holder9B5E0 {
    u8 m_pad0[0xE4];
    Unk_DllBattle_Child* m_child;
    void flush(Unk_DllBattle_Sink* sink);
};
struct Unk_DllBattle_Holder9D4B4 {
    u8 m_pad0[0xF4];
    Unk_DllBattle_Child* m_child;
    void flush(Unk_DllBattle_Sink* sink);
};
struct Unk_DllBattle_Holder9E758 {
    u8 m_pad0[0xF4];
    Unk_DllBattle_Child* m_child;
    void flush(Unk_DllBattle_Sink* sink);
};
struct Unk_DllBattle_Holder9FA04 {
    u8 m_pad0[0xE0];
    Unk_DllBattle_Child* m_child;
    void flush(Unk_DllBattle_Sink* sink);
};
struct Unk_DllBattle_Holder9CA04 {
    u8 m_pad0[0xE4];
    Unk_DllBattle_Child* m_child;
    void flush(Unk_DllBattle_Sink* sink);
};

struct Unk_DllBattle_Holder9D4B4 {
    u8 m_pad0[0xF4];
    Unk_DllBattle_Child* m_child;
    void flush(Unk_DllBattle_Sink* sink);
};
struct Unk_DllBattle_Holder9E758 {
    u8 m_pad0[0xF4];
    Unk_DllBattle_Child* m_child;
    void flush(Unk_DllBattle_Sink* sink);
};
struct Unk_DllBattle_Holder9FA04 {
    u8 m_pad0[0xE0];
    Unk_DllBattle_Child* m_child;
    void flush(Unk_DllBattle_Sink* sink);
};
struct Unk_DllBattle_Holder9CA04 {
    u8 m_pad0[0xE4];
    Unk_DllBattle_Child* m_child;
    void flush(Unk_DllBattle_Sink* sink);
};

struct Unk_DllBattle_Flag {
    u8 m_pad0[0x200];
    u8 m_200;
};

// Record stream; f_DllBattle_00000578 pulls count words.
struct Unk_DllBattle_Stream;
void f_DllBattle_00000578(Unk_DllBattle_Stream* s, u32* dst, u32 count);
struct Unk_DllBattle_Stream {
    void read_flag(Unk_DllBattle_Flag* out);
    void read_skip(Unk_DllBattle_Sink* out);
    void read_value(Unk_DllBattle_Sink* out);
    void read_pair();
};
#endif
