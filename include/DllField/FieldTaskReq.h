#ifndef DLLFIELD_FIELDTASKREQ_H
#define DLLFIELD_FIELDTASKREQ_H
#include "types.h"
struct FieldTaskReq {
    u8 kind;
    u32 id;
    u32 value;
    u8 flag;
    u32 res;
    u32 zero;
    void *obj;
    u32 size;
    u32 *p;
    u32 *q;
};
#endif
