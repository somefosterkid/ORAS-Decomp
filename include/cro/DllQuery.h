// Shared pieces of the Dll interface query function that every Dll module exports (30 modules, g6t565).
//
// The function is s32 query(void **out, u32 sel): selectors 0..4 hand the host the module's root object,
// store/return a host handle, or return the addresses of two module tables; any other selector logs twice
// through an empty trace function and returns a failure Result.
//
// The three link-time absolute symbols below are the evidence-backed part. In the retail CRO the game loads
// the words 0 and 0x300000xx from the literal pool, and the module has NO relocation for them
// (checked on all 30 modules, both games): armlink resolved them as absolute / weak-undefined symbols
// (value 0 for the missing root object; 0x30000000+offset for the two trace strings, whose text the
// retail build strips: the pair is always offset X and X+0x26, X = 0 for 28 modules, 0x65 Kawaigari, 0x85 Title; the trace call itself is a NOP in the game because the callee body is empty).
// match.py (ABS_SYMBOLS) knows these names and their values.
// Port builds (anything but armcc) get real objects with the same meaning.
#ifndef INCLUDE_CRO_DLLQUERY_H
#define INCLUDE_CRO_DLLQUERY_H

#include "types.h"

enum DllQuerySelector {
    DLLQUERY_GET_ROOT = 0,         // out[0] = the module root object (null when the module has none)
    DLLQUERY_SET_HOST = 1,         // store out as the host handle
    DLLQUERY_GET_HOST = 2,         // out[0] = the stored host handle
    DLLQUERY_GET_TABLE_PAIR_A = 3, // out[0], out[1] = the module's first pair of tables
    DLLQUERY_GET_TABLE_PAIR_B = 4  // out[0], out[1] = the module's second pair of tables
};

// Result returned for an unknown selector.
static const u32 DLLQUERY_RESULT_BAD_SELECTOR = 0xD8E12C21;

#ifdef __CC_ARM
extern char DllQuery_NoObject[];        // absolute 0x00000000 (weak, unresolved)
extern const char DllQuery_TraceStr000[]; // absolute 0x30000000
extern const char DllQuery_TraceStr026[]; // absolute 0x30000026
extern const char DllQuery_TraceStr065[]; // absolute 0x30000065
extern const char DllQuery_TraceStr085[]; // absolute 0x30000085
extern const char DllQuery_TraceStr08B[]; // absolute 0x3000008B
extern const char DllQuery_TraceStr0AB[]; // absolute 0x300000AB
#else
static char *const DllQuery_NoObject = 0;
static const char DllQuery_TraceStr000[] = "";
static const char DllQuery_TraceStr026[] = "";
static const char DllQuery_TraceStr065[] = "";
static const char DllQuery_TraceStr085[] = "";
static const char DllQuery_TraceStr08B[] = "";
static const char DllQuery_TraceStr0AB[] = "";
#endif

#endif
