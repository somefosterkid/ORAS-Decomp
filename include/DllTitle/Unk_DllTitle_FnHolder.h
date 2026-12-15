#pragma once
#include "types.h"
// A table of plain function pointers taking a context (C-style callbacks), and the object of
// class Unk_DllTitle_vtable_0001F078 that holds the context and the table.
struct Unk_DllTitle_FnTable {
    void (*fn00)(void *ctx, int a);
    void (*fn04)(void *ctx, int a);
    void (*fn08)(void *ctx, int a);
    void (*fn0C)(void *ctx, int a);
};
struct Unk_DllTitle_FnHolder {
    void *m_00;
    void *m_ctx;
    Unk_DllTitle_FnTable *m_table;
};
