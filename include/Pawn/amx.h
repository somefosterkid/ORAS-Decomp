#ifndef PAWN_AMX_H
#define PAWN_AMX_H

// Pawn abstract machine (CompuPhase Pawn 4.x, Apache License 2.0 with static-linking exception,
// copyright (c) 1997-2023 CompuPhase). The game links this runtime (the layout of struct AMX and
// AMX_HEADER below is the one the code uses: flags at 0x30, error at 0x54, sysreq_d at 0x6c).
// Cells are 32 bits (AMX_MAGIC_32). Native function pointers are real pointers; the program image
// stores them in the 32-bit AMX_FUNCSTUB::address (low half) and ::nameofs (high half on 64-bit hosts).

#include <stddef.h>
#include <stdint.h>
#include "types.h"

typedef s32 cell;
typedef u32 ucell;

struct AMX;
typedef cell (*AMX_NATIVE)(AMX* amx, const cell* params);
typedef int (*AMX_CALLBACK)(AMX* amx, cell index, cell* result, const cell* params);
typedef int (*AMX_DEBUG)(AMX* amx);
typedef int (*AMX_OVERLAY)(AMX* amx, int index);

struct AMX_NATIVE_INFO {
    const char* name;
    AMX_NATIVE func;
};

struct AMX_FUNCSTUB {
    u32 address;
    u32 nameofs;
};

#define AMX_USERNUM 4

struct AMX {
    u8* base;      // 0x00 the AMX header, perhaps followed by P-code and data
    u8* code;      // 0x04 P-code block
    u8* data;      // 0x08 data+stack+heap
    AMX_CALLBACK callback;
    AMX_DEBUG debug;
    AMX_OVERLAY overlay;
    cell cip;      // 0x18
    cell frm;
    cell hea;
    cell hlw;
    cell stk;
    cell stp;
    int flags;     // 0x30
    s32 usertags[AMX_USERNUM];
    void* userdata;        // 0x44 (the game keeps one user pointer; amx_Push/amx_Allot track the peaks below)
    ucell maxStackUsed;    // 0x48 peak of stp - stk
    ucell maxHeapUsed;     // 0x4c peak of hea - hlw
    int unk_50;
    int error;     // 0x54
    int paramcount;
    cell pri;
    cell alt;
    cell reset_stk;
    cell reset_hea;
    cell sysreq_d; // 0x6c
    int ovl_index;
    s32 codesize;
};

struct AMX_HEADER {
    s32 size;
    u16 magic;
    s8 file_version;
    s8 amx_version;
    s16 flags;
    s16 defsize;
    s32 cod;
    s32 dat;
    s32 hea;
    s32 stp;
    s32 cip;
    s32 publics;
    s32 natives;
    s32 libraries;
    s32 pubvars;
    s32 tags;
    s32 nametable;
    s32 overlays;
};

#define AMX_MAGIC 0xf1e0

// cell <-> float without pointer punning (Pawn's amx_ctof / amx_ftoc)
inline float amx_ctof(cell c)
{
    union {
        cell c;
        float f;
    } u;
    u.c = c;
    return u.f;
}

inline cell amx_ftoc(float f)
{
    union {
        cell c;
        float f;
    } u;
    u.f = f;
    return u.c;
}

enum {
    AMX_ERR_NONE,
    AMX_ERR_EXIT,
    AMX_ERR_ASSERT,
    AMX_ERR_STACKERR,
    AMX_ERR_BOUNDS,
    AMX_ERR_MEMACCESS,
    AMX_ERR_INVINSTR,
    AMX_ERR_STACKLOW,
    AMX_ERR_HEAPLOW,
    AMX_ERR_CALLBACK,
    AMX_ERR_NATIVE,
    AMX_ERR_DIVIDE,
    AMX_ERR_SLEEP,
    AMX_ERR_INVSTATE,
    AMX_ERR_MEMORY = 16,
    AMX_ERR_FORMAT,
    AMX_ERR_VERSION,
    AMX_ERR_NOTFOUND,
    AMX_ERR_INDEX,
    AMX_ERR_DEBUG,
    AMX_ERR_INIT,
    AMX_ERR_USERDATA,
    AMX_ERR_INIT_JIT,
    AMX_ERR_PARAMS,
    AMX_ERR_DOMAIN,
    AMX_ERR_GENERAL,
    AMX_ERR_OVERLAY
};

#define AMX_FLAG_OVERLAY 0x0001
#define AMX_FLAG_DEBUG 0x0002
#define AMX_FLAG_COMPACT 0x0004
#define AMX_FLAG_BYTEOPC 0x0008
#define AMX_FLAG_NOCHECKS 0x0010
#define AMX_FLAG_NTVREG 0x1000
#define AMX_FLAG_JITC 0x2000
#define AMX_FLAG_BROWSE 0x4000
#define AMX_FLAG_RELOC 0x8000
#define AMX_FLAG_SYSREQN 0x0800

// a native raises an error and returns 0 to the machine
inline cell amx_RaiseError(AMX* amx, int error)
{
    amx->error = error;
    return 0;
}

// library cleanup (no extension here, only returns AMX_ERR_NONE); armlink inlined it at every call
// (src/main/removed/AmxCleanup.cpp)
int amx_Cleanup(AMX* amx);

#endif
