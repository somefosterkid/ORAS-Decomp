//! 0x0046F0A0 sub_main_0046F0A0
#include "types.h"
#include "Unk_IdValueTable0058A92C.h"
#include "Unk_GroupLists_004416FC.h"
extern IdValueEntry data_0058A92C[];
static inline bool testBit(const u8 *p, int i) { const u8 *q = p + i / 8; return (*q & (1 << (i % 8))) != 0; }
static inline bool isEnt(const IdValueEntry &e, u32 id, const u32 &value) { return e.id == id && (e.value == value || id == 0x180); }
static inline int find(u32 id, u32 value) {
    for (int i = 0; i < 48; i += 2) {
        const IdValueEntry *e = &data_0058A92C[i];
        if (isEnt(e[0], id, value)) return i;
        if (isEnt(e[1], id, value)) return i + 1;
    }
    sub_00126174(0, 0, 0);
    return -1;
}
extern "C" bool sub_main_0046F0A0(const u8 *bits, u32 id, u32 value) {
  u32 value_l = value;
    int i = find(id, value_l);
    if (i < 0) return false;
    return testBit(bits, i);
}
