#ifndef UNK_RESDIC004CE69C_H
#define UNK_RESDIC004CE69C_H

#include "types.h"

// 0x004CE69C: a self-relative dictionary offset at +0x50 of a resource, searched by key.
extern "C" s32 sub_main_002FF220(s32);
extern "C" u8 *sub_main_004B2C04(u8 **, s32, s32);

struct Ofs { s32 v; u8 *get() { return v != 0 ? (u8 *)this + v : 0; } };
struct Res { u8 m_00[0x50]; Ofs dict; };
struct Obj { u8 m_00[0x20]; Res **res; };
// 0x004CE728: the same search through the dictionary offset at +0x48
struct Res48 { u8 m_00[0x48]; Ofs dict; };
struct Obj48 { u8 m_00[0x20]; Res48 **res; };
struct Dic {
    u8 *p;
    Dic(u8 *x) : p(x) {}
    s32 find(s32 key) {
        if (p != 0 && key != 0) {
            u8 *r = sub_main_004B2C04(&p, key, sub_main_002FF220(key));
            if (r != 0) return (s32)(r - p - 0x1C) >> 4;
        }
        return -1;
    }
};

// 0x004CE868: entry idx of the dictionary at +0x80 of the resource, then a word of its data.
struct Res80 { u8 m_00[0x80]; Ofs dict; };
struct Obj80 { u8 m_00[0x20]; Res80 **res; };
struct DicNode { u8 m_00[0xc]; Ofs data; };
struct DicBody {
    u8 m_00[0x1c];
    DicNode node[1];
};

#endif
