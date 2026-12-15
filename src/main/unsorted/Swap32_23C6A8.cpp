typedef unsigned int u32;

static void Swap32(u32* p);

//! 0x0023C6A8 sub_0023C6A8
void sub_0023C6A8(u32* p) {
    Swap32(p);
    Swap32(p + 1);
    Swap32(p + 2);
    Swap32(p + 3);
}

//! 0x0023C6DC sub_0023C6DC
void sub_0023C6DC(u32* p) {
    Swap32(p);
    Swap32(p + 1);
    Swap32(p + 2);
    Swap32(p + 3);
}

static void Swap32(u32* p) {
    *p = __rev(*p);
}
